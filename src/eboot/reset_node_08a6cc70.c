/* LBPMATCH module=EBOOT.BIN start=0x08a6cc70 end=0x08a6cca0 symbol=FUN_08a6cc70 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s1, Sonnet 5.6); exact match verified; names and types await human review. */
struct Node_08a6cc70 { char unk_00[15]; char unk_0f; };
struct Obj_08a6cc70 { char unk_00[696]; char unk_2b8; };
extern struct Node_08a6cc70 *FUN_08918d48(struct Obj_08a6cc70 *);
extern void FUN_08a6cc04(struct Obj_08a6cc70 *);
void FUN_08a6cc70(struct Obj_08a6cc70 *self)
{
    self->unk_2b8 = 0;
    FUN_08918d48(self)->unk_0f = 0;
    FUN_08a6cc04(self);
}
