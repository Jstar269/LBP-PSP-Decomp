/* LBPMATCH module=EBOOT.BIN start=0x08aa7d7c end=0x08aa7dd8 symbol=FUN_08aa7d7c lang=c++ cc=gcc404xs-Os */
/* Clone of src/eboot/dual_base_ctor_08aa6e60.cpp (lbpclone.py tag a1224d): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane lbp22fb, Codex GPT-6); exact match verified; names and types await human review. */
extern void *DAT_08bab530[];
extern void *DAT_08bcb044[];
extern void *DAT_08bcaff8[];
extern const int DAT_08bcb43c;
extern "C" void FUN_08aa6d50(void *, int, int, int, int);

struct Primary_08aa7d7c {
    void **vptr;
    int first, second;
};
struct Secondary_08aa7d7c {
    void **vptr;
    int unk_04[4];
};
struct Owner_08aa7d7c {
    Primary_08aa7d7c primary;
    Secondary_08aa7d7c secondary;
};

extern "C" void FUN_08aa7d7c(Owner_08aa7d7c *self, int first, int second, int third)
{
    self->primary.vptr = DAT_08bab530;
    self->primary.first = first;
    self->primary.second = second;
    FUN_08aa6d50(&self->secondary, first, second, third, DAT_08bcb43c);
    self->primary.vptr = DAT_08bcaff8;
    self->secondary.vptr = DAT_08bcb044;
}
