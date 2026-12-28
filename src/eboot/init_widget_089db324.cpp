/* LBPMATCH module=EBOOT.BIN start=0x089db324 end=0x089db3b4 symbol=FUN_089db324 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wc, GPT-6.3 Astra), after src/eboot/FUN_089db2b8.cpp.; exact match verified; names and types await human review. */
extern "C" void FUN_089d831c(void *, int, int, int);
extern void *DAT_08bc1970[];
struct Widget_089db324 {
    void **vt;
    unsigned flags;
    char unk_08[48];
    int first, second, field_40, field_44, field_48;
};
extern "C" void FUN_089db324(Widget_089db324 *self, int a, int first, int second, unsigned char enabled, int mode)
{
    FUN_089d831c(self, a, mode, second);
    self->vt = DAT_08bc1970;
    self->first = first;
    self->second = second;
    self->field_40 = 0;
    self->field_44 = 0;
    self->field_48 = 0;
    if (!enabled)
        self->flags |= 0x3000;
    else
        self->flags &= ~0x3000u;
    self->flags |= 0x8000;
}
