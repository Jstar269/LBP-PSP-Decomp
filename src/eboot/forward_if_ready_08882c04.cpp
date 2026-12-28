/* LBPMATCH module=EBOOT.BIN start=0x08882c04 end=0x08882c5c symbol=FUN_08882c04 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s02, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
struct Obj_08887c10;
extern Obj_08887c10 *DAT_08bee028;
extern void *DAT_08bee030;
extern void *DAT_08bedfb4;
extern "C" void FUN_08887c10(Obj_08887c10 *);
extern "C" void FUN_0888a5ec(void *);
extern "C" void FUN_088829e8() __attribute__((weak));
extern "C" void FUN_0884b460(void *, int, int);

extern "C" void FUN_08882c04()
{
    FUN_08887c10(DAT_08bee028);
    FUN_0888a5ec(DAT_08bee030);
    if (DAT_08bedfb4 && FUN_088829e8)
        FUN_0884b460(DAT_08bedfb4, 0, 1);
}
