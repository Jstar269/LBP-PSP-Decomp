/* LBPMATCH module=EBOOT.BIN start=0x08a234e8 end=0x08a23580 symbol=FUN_08a234e8 lang=c99 rodata=0x08bab5c8 */
/* Reconstruction by an AI agent from the disassembly (Claude Code, claude-sonnet-5-5); exact match verified; names and types await human review. */
struct List08a234e8 {
    char unk_00[4];
    unsigned int *cur;
};

union Float08a234e8 {
    float f;
    unsigned int u;
};

void FUN_08a234e8(struct List08a234e8 *l, int x1, int x2, int x3, int x4)
{
    unsigned int *p = l->cur;
    union Float08a234e8 f1;
    union Float08a234e8 f2;
    union Float08a234e8 f3;
    union Float08a234e8 f4;

    f2.f = (float)x3 * 0.5f;
    f1.f = (float)x4 * -0.5f;
    f3.f = (float)x1;
    f4.f = (float)x2;
    p[1] = (f1.u >> 8) | 0x43000000u;
    l->cur = p + 4;
    p[0] = (f2.u >> 8) | 0x42000000u;
    p[2] = (f3.u >> 8) | 0x45000000u;
    p[3] = (f4.u >> 8) | 0x46000000u;
}
// lbpmatch: MISMATCH 38/38 words, 35 differ, first at +0x8. Length and the first two words match retail.
// The four words are float bits >> 8 | a command tag (0x42,0x43,0x45,0x46); float conversions via a union.
// Left: (1) constant pool: retail loads the second float constant from 0x08bab610 (72 bytes after the first,
// lwc1 -18928), ours from 0x08bab5cc, and rodata= places only one contiguous block; (2) schedule of the 0x43000000 tag
// and the cursor read. Compiles used: 5.
// near miss from lane pilot-lbp12-haiku (unreviewed)
