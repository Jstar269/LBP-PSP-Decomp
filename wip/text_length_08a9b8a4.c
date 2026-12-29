/* LBPMATCH module=EBOOT.BIN start=0x08a9b8a4 end=0x08a9b92c symbol=FUN_08a9b8a4 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s11, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
static inline long long textLength(const char *text)
{
    const char *at = text;
    while ((unsigned)at & 3) {
        if (*at == 0)
            return at - text;
        ++at;
    }
    for (;;) {
        unsigned word = *(const unsigned *)at;
        if (((word + 0x7efefeffu) ^ ~word) & 0x81010100u)
            break;
        at += 4;
    }
    while (*at != 0)
        ++at;
    return at - text;
}

long long FUN_08a9b8a4(void *self, const char *text)
{
    if (text == 0)
        return 0;
    return textLength(text);
}
// 34 words against 34, 31 differ in place, 5 instructions when aligned. Retail sets the two zero words of the long long
// result only on the way out of the null case (mv a2,0 / j / mv a3,0); here GCC moves both to the first two instructions.
// Ruled out: the null test first or last, goto, switch, a conditional expression, a result local, a struct holding the
// long long, a helper returning int or long long, a result put together from two ints, -O2, -O1, gcc404x, gcc402x.
// near miss from lane ad1227-s11 (unreviewed)
