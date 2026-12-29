# makefile for prometheus.library (GNU make, m68k-amigaos-gcc)
#
#   make          prometheus.library
#   make debug    prometheus.library.debug: the same plus -DDEBUG; the
#                 D(...) messages of driver_2.c go to the serial port
#                 through exec RawPutChar (driver_2.c, "Debug stuff")
#   make clean
#
# Needs m68k-amigaos-gcc in PATH, or pass its folder:
#   make PREFIX=/home/dennis/amiga-gcc-install/bin/m68k-amigaos-

PREFIX  = m68k-amigaos-
CC      = $(PREFIX)gcc
RM      = rm -f

CFLAGS  = -m68020 -O2 -fomit-frame-pointer -fno-builtin -fno-strict-aliasing \
          -Wall -Wno-pointer-sign -Wno-parentheses -Wno-unused -I. -Iinclude
LDFLAGS = -nostartfiles -nostdlib -s
LIBS    = -lgcc

HDRS    = endian.h lists.h prometheus.h include/libraries/mediatorpci.h \
          include/proto/prometheus_card.h include/inline/prometheus_card.h

all: prometheus.library

debug: prometheus.library.debug

# entry.o must stay first
prometheus.library: entry.o driver_2.o
	$(CC) $(LDFLAGS) -o $@ entry.o driver_2.o $(LIBS)

prometheus.library.debug: entry.o driver_2_debug.o
	$(CC) $(LDFLAGS) -o $@ entry.o driver_2_debug.o $(LIBS)

entry.o: entry.s
	$(CC) -m68020 -c $< -o $@

driver_2.o: driver_2.c $(HDRS)
	$(CC) $(CFLAGS) -c $< -o $@

driver_2_debug.o: driver_2.c $(HDRS)
	$(CC) $(CFLAGS) -DDEBUG -c $< -o $@

clean:
	$(RM) entry.o driver_2.o driver_2_debug.o prometheus.library prometheus.library.debug

.PHONY: all debug clean
