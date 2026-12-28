/* LBPMATCH module=EBOOT.BIN start=0x0898d980 end=0x0898d9a0 symbol=FUN_0898d980 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s1, Sonnet 5.6); exact match verified; names and types await human review. */
struct V_0898d980 { virtual void unused(); virtual void release(); };
extern "C" void FUN_0898d980(void *self, V_0898d980 *item)
{
    if (item)
        item->release();
}
