# makefile for Prometheus.card (GNU make, m68k-amigaos-gcc)
#
#   make          Prometheus.card
#   make debug    Prometheus.card.debug: the same plus -DDEBUG; the
#                 D(...) messages go to the serial port
#   make clean
#
# Needs m68k-amigaos-gcc in PATH, or pass its folder:
#   make PREFIX=/home/dennis/amiga-gcc-install/bin/m68k-amigaos-

PREFIX  = m68k-amigaos-
CC      = $(PREFIX)gcc
RM      = rm -f

CFLAGS  = -m68020 -O2 -fomit-frame-pointer -fno-builtin -fno-strict-aliasing \
          -Wall -Wno-pointer-sign -Wno-parentheses -Wno-unused -I.
LDFLAGS = -nostartfiles -nostdlib -s
LIBS    = -lgcc

SRCS    = libinit.c dma.c card_s3virge.c card_3dlabspermedia2.c \
          card_3dfxvoodoo.c card.c
HDRS    = card.h boardinfo.h picasso96.h settings.h \
          proto/picasso96_chip.h inline/chip.h \
          proto/prometheus.h inline/prometheus.h

# entry.o must stay first
OBJS    = entry.o $(SRCS:.c=.o)
DOBJS   = entry.o $(SRCS:.c=.debug.o)

all: Prometheus.card

debug: Prometheus.card.debug

Prometheus.card: $(OBJS)
	$(CC) $(LDFLAGS) -o $@ $(OBJS) $(LIBS)

Prometheus.card.debug: $(DOBJS)
	$(CC) $(LDFLAGS) -o $@ $(DOBJS) $(LIBS)

entry.o: entry.s
	$(CC) -m68020 -c $< -o $@

%.debug.o: %.c $(HDRS)
	$(CC) $(CFLAGS) -DDEBUG -c $< -o $@

%.o: %.c $(HDRS)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJS) $(SRCS:.c=.debug.o) Prometheus.card Prometheus.card.debug

.PHONY: all debug clean
