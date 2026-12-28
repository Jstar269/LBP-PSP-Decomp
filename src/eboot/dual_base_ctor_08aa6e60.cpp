/* LBPMATCH module=EBOOT.BIN start=0x08aa6e60 end=0x08aa6ebc symbol=FUN_08aa6e60 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22fb, Codex GPT-6); exact match verified; names and types await human review. */
extern void *DAT_08bab530[];
extern void *DAT_08bcb37c[];
extern void *DAT_08bcb330[];
extern const int DAT_08bcb430;
extern "C" void FUN_08aa6c00(void *, int, int, int, int);

struct Primary_08aa6e60 {
    void **vptr;
    int first, second;
};
struct Secondary_08aa6e60 {
    void **vptr;
    int unk_04[4];
};
struct Owner_08aa6e60 {
    Primary_08aa6e60 primary;
    Secondary_08aa6e60 secondary;
};

extern "C" void FUN_08aa6e60(Owner_08aa6e60 *self, int first, int second, int third)
{
    self->primary.vptr = DAT_08bab530;
    self->primary.first = first;
    self->primary.second = second;
    FUN_08aa6c00(&self->secondary, first, second, third, DAT_08bcb430);
    self->primary.vptr = DAT_08bcb330;
    self->secondary.vptr = DAT_08bcb37c;
}
