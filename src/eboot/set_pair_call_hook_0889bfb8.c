/* LBPMATCH module=EBOOT.BIN start=0x0889bfb8 end=0x0889c000 symbol=FUN_0889bfb8 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s03, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Pair_0889bfb8 {
    void *first;
    void *second;
};

extern struct Pair_0889bfb8 DAT_08bee260;
extern void (*DAT_08bee25c)(void);

void FUN_0889bfb8(void *first, void *second)
{
    if (second != 0 && first != 0) {
        DAT_08bee260.second = second;
        DAT_08bee260.first = first;
    } else {
        DAT_08bee260.second = 0;
        DAT_08bee260.first = 0;
    }
    if (DAT_08bee25c != 0)
        DAT_08bee25c();
}
