/* LBPMATCH module=EBOOT.BIN start=0x089d2cdc end=0x089d2d24 symbol=FUN_089d2cdc lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wc, GPT-6.3 Astra), after src/eboot/destroy_owned_0891c358.c.; exact match verified; names and types await human review. */
struct Owner_089d2cdc { void *vt; char unk_04[44]; void *buffer; };
extern char DAT_08bc1630[];
extern void FUN_08a9e0c4(void *);
extern void FUN_089d33d4(void *);
void FUN_089d2cdc(struct Owner_089d2cdc *self)
{
    void *buffer = self->buffer;
    self->vt = DAT_08bc1630;
    if (buffer) {
        FUN_08a9e0c4(buffer);
        self->buffer = 0;
    }
    FUN_089d33d4(self);
}
