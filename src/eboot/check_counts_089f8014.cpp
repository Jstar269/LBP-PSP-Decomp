/* LBPMATCH module=EBOOT.BIN start=0x089f8014 end=0x089f80c0 symbol=FUN_089f8014 lang=c++ cc=gcc404xs-O2 rodata=0x08bc2ba0 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p20, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct World_089f8014 {
    char unk_00[1148];
    float unk_47c;
};
extern "C" World_089f8014 *DAT_08be8510;
extern "C" int DAT_08bf8730;
extern "C" void FUN_08a9dbec(int *a, int *b, int *c, int *d);

/* True when the first two of four counts together stay below what is needed, or for one of two other reasons. */
extern "C" bool FUN_089f8014(bool flag, int needed)
{
    int a, b, c, d;
    if (DAT_08bf8730)
        return true;
    if (flag && DAT_08be8510 && DAT_08be8510->unk_47c >= 0.999f)
        return true;
    if (needed > 0) {
        FUN_08a9dbec(&a, &b, &c, &d);
        if ((unsigned)(a + b) < (unsigned)needed)
            return true;
    }
    return false;
}
