/* LBPMATCH module=EBOOT.BIN start=0x08a940ac end=0x08a940d8 symbol=FUN_08a940ac lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/fn_089056d4.c; exact match verified; names and types await human review. */
struct Obj_08a940ac {
    char pad[0xb0];
    int unk_b0;
    char pad2[0x0c];
    int unk_c0;
};

extern void FUN_08a95014(struct Obj_08a940ac *);

void FUN_08a940ac(struct Obj_08a940ac *obj)
{
    FUN_08a95014(obj);
    obj->unk_c0 = 0;
    obj->unk_b0 = 0;
}
