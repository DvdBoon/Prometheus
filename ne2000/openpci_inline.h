/* The calls of openpci.library this driver uses, for gcc. Offsets and registers as in openpci.fd 40.16. */

#ifndef NE2000_OPENPCI_INLINE_H
#define NE2000_OPENPCI_INLINE_H

#include <inline/macros.h>

struct pci_dev;

#define pci_find_device(vendor, device, previous) \
  LP3(0x5a, struct pci_dev *, pci_find_device, ULONG, vendor, d0, ULONG, device, d1, \
  struct pci_dev *, previous, a0, \
  , OpenPciBase)

#define pci_add_intserver(interrupt, card) \
  LP2(0x96, BOOL, pci_add_intserver, struct Interrupt *, interrupt, a0, struct pci_dev *, card, a1, \
  , OpenPciBase)

#define pci_rem_intserver(interrupt, card) \
  LP2NR(0x9c, pci_rem_intserver, struct Interrupt *, interrupt, a0, struct pci_dev *, card, a1, \
  , OpenPciBase)

#define pci_obtain_card(card) \
  LP1(0xba, BOOL, pci_obtain_card, struct pci_dev *, card, a0, \
  , OpenPciBase)

#define pci_release_card(card) \
  LP1NR(0xc0, pci_release_card, struct pci_dev *, card, a0, \
  , OpenPciBase)

/* The tags are those of prometheus.library. */

#define GetBoardAttrsA(card, tags) \
  LP2(0xd2, ULONG, GetBoardAttrsA, struct pci_dev *, card, a0, struct TagItem *, tags, a1, \
  , OpenPciBase)

#endif
