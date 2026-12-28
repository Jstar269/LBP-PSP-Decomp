/* LBPMATCH module=EBOOT.BIN start=0x089c0d2c end=0x089c0d58 symbol=FUN_089c0d2c lang=c99 cc=gcc410-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/FUN_0885b9d0.c; exact match verified; names and types await human review. */
struct Obj_089c0d2c {
    int unk_00;
    int member;
};

extern void FUN_089ccf74(int);
extern void FUN_089cd3c8(int);

void FUN_089c0d2c(struct Obj_089c0d2c *obj)
{
    FUN_089ccf74(obj->member);
    FUN_089cd3c8(obj->member);
}
