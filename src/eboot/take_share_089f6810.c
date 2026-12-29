/* LBPMATCH module=EBOOT.BIN start=0x089f6810 end=0x089f683c symbol=FUN_089f6810 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Holder_089f6810 { char unk_00[12]; int amount; char unk_10[24]; void *owner; };
extern void FUN_0897c25c(void *);

void FUN_089f6810(struct Holder_089f6810 *self, float share)
{
    self->amount -= (int)(self->amount * share);
    FUN_0897c25c(self->owner);
}
