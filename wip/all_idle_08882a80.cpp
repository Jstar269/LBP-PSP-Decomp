/* LBPMATCH module=EBOOT.BIN start=0x08882a80 end=0x08882aec symbol=FUN_08882a80 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s02, Claude Code, Claude Sonnet 5.6); near miss, NOT exact; names and types await human review. */
struct Queue_08882a80 {
    int unk_00;
    void *pending;
};
extern void *DAT_08bee02c;
extern void *DAT_08bedfb0;
extern Queue_08882a80 *DAT_08bee030;
extern int DAT_08bee054;
extern "C" bool FUN_0887bea8(void *);
extern "C" bool FUN_0887eef0(void *);

extern "C" bool FUN_08882a80()
{
    return FUN_0887bea8(DAT_08bee02c) && (!DAT_08bedfb0 || FUN_0887eef0(DAT_08bedfb0))
        && !DAT_08bee030->pending && !DAT_08bee054;
}
// 2 words: retail has li v1,1 in the last branch's delay slot; ours in the one before. Tried forms, volatile, profiles.
// near miss from lane ad1227-s02 (unreviewed)
