/* little <-> big endian conversion for GCC */

/* Both take and return ULONG, so a swapped word is never sign extended. */

/* swap word */

static __inline__ ULONG swapw(ULONG arg)
{
    __asm__ ("rol.w #8,%0" : "=d" (arg) : "0" (arg) : "cc");
    return arg;
}

/* swap long */

static __inline__ ULONG swapl(ULONG arg)
{
    __asm__ ("rol.w #8,%0\n\tswap %0\n\trol.w #8,%0" : "=d" (arg) : "0" (arg) : "cc");
    return arg;
}
