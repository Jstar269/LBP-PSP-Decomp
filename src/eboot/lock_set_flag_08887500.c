/* LBPMATCH module=EBOOT.BIN start=0x08887500 end=0x08887530 symbol=FUN_08887500 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224p1, Gemini 4 Neon, high); exact match verified; names and types await human review. */

struct Obj_08887500 {
    char pad_00[0x0c];
    int lock;
    char pad_10[0x90];
    unsigned char unk_a0;
};

extern void FUN_08ad3088(void *lock);

void FUN_08887500(struct Obj_08887500 *obj)
{
    FUN_08ad3088(&obj->lock);
    obj->unk_a0 = 1;
}
