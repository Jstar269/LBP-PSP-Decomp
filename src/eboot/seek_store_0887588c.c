/* LBPMATCH module=EBOOT.BIN start=0x0887588c end=0x088758d8 symbol=FUN_0887588c lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s1, Sonnet 5.6); exact match verified; names and types await human review. */
extern int FUN_08baa44c(int, int, int, unsigned long long);
struct Obj_0887588c { char unk_00[12]; char unk_0c; char unk_0d[3]; int unk_10; int result; int unk_18; int unk_1c; unsigned position; };
void FUN_0887588c(struct Obj_0887588c *self, unsigned position)
{
    self->unk_1c = 0;
    self->unk_0c = 0;
    self->position = position;
    self->result = FUN_08baa44c(self->unk_18, 1, self->unk_10, position);
}
