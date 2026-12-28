/* LBPMATCH module=EBOOT.BIN start=0x08aa723c end=0x08aa7298 symbol=FUN_08aa723c lang=c++ cc=gcc404xs-Os */
/* Clone of src/eboot/dual_base_ctor_08aa6e60.cpp (lbpclone.py tag a1224d): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane lbp22fb, Codex GPT-6); exact match verified; names and types await human review. */
extern void *DAT_08bab530[];
extern void *DAT_08bcb214[];
extern void *DAT_08bcb1c8[];
extern const int DAT_08bcb434;
extern "C" void FUN_08aa6ca8(void *, int, int, int, int);

struct Primary_08aa723c {
    void **vptr;
    int first, second;
};
struct Secondary_08aa723c {
    void **vptr;
    int unk_04[4];
};
struct Owner_08aa723c {
    Primary_08aa723c primary;
    Secondary_08aa723c secondary;
};

extern "C" void FUN_08aa723c(Owner_08aa723c *self, int first, int second, int third)
{
    self->primary.vptr = DAT_08bab530;
    self->primary.first = first;
    self->primary.second = second;
    FUN_08aa6ca8(&self->secondary, first, second, third, DAT_08bcb434);
    self->primary.vptr = DAT_08bcb1c8;
    self->secondary.vptr = DAT_08bcb214;
}
