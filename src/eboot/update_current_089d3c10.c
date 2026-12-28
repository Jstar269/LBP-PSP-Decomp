/* LBPMATCH module=EBOOT.BIN start=0x089d3c10 end=0x089d3c58 symbol=FUN_089d3c10 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s2, Sonnet 5.6); exact match verified; names and types await human review. */
extern void FUN_089e0608(int, int);
extern void FUN_089dfc04(void *);
struct Obj_089d3c10 { char unk_00[24]; int head[2]; int *current; char unk_24[16]; int unk_34; char unk_38[140]; int *unk_c4; };
void FUN_089d3c10(struct Obj_089d3c10 *self)
{
    if (self->unk_c4 && self->current == self->head)
        FUN_089e0608(self->unk_34, *self->unk_c4);
    FUN_089dfc04(self);
}
