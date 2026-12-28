/* LBPMATCH module=EBOOT.BIN start=0x08a1d7d0 end=0x08a1d81c symbol=FUN_08a1d7d0 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wc, GPT-6.3 Astra), after src/eboot/FUN_08a17560.c.; exact match verified; names and types await human review. */
struct Owner_08a1d7d0 { char unk_00[8]; void *member; };
extern void FUN_08ae180c(void *);
extern void FUN_08a1d6d0(struct Owner_08a1d7d0 *, void *);
void FUN_08a1d7d0(struct Owner_08a1d7d0 *self)
{
    if (self->member) {
        FUN_08ae180c(self->member);
        FUN_08a1d6d0(self, self->member);
    }
}
