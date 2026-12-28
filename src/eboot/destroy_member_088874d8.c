/* LBPMATCH module=EBOOT.BIN start=0x088874d8 end=0x08887500 symbol=FUN_088874d8 lang=c99 cc=gcc410-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/FUN_088b1e5c.c; exact match verified; names and types await human review. */
struct Obj_088874d8 {
    char pad[0x0c];
    int member;
};

extern void FUN_08ad1c74(struct Obj_088874d8 *);
extern void FUN_08ad271c(int *);

void FUN_088874d8(struct Obj_088874d8 *obj)
{
    FUN_08ad1c74(obj);
    FUN_08ad271c(&obj->member);
}
