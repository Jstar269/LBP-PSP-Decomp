/* LBPMATCH module=EBOOT.BIN start=0x08889330 end=0x08889454 symbol=FUN_08889330 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m02, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
inline unsigned rotate(unsigned value, int bits)
{
    return (value << bits) | (value >> (32 - bits));
}

/* The mixing step of Bob Jenkins' lookup3 hash over three words. */
extern "C" void FUN_08889330(unsigned &a, unsigned &b, unsigned &c)
{
    a -= c; a ^= rotate(c, 4); c += b;
    b -= a; b ^= rotate(a, 6); a += c;
    c -= b; c ^= rotate(b, 8); b += a;
    a -= c; a ^= rotate(c, 16); c += b;
    b -= a; b ^= rotate(a, 19); a += c;
    c -= b; c ^= rotate(b, 4); b += a;
}
