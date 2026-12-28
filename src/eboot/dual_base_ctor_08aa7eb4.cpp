/* LBPMATCH module=EBOOT.BIN start=0x08aa7eb4 end=0x08aa7f10 symbol=FUN_08aa7eb4 lang=c++ cc=gcc404xs-Os */
/* Clone of src/eboot/dual_base_ctor_08aa6e60.cpp (lbpclone.py tag a1224d): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane lbp22fb, Codex GPT-6); exact match verified; names and types await human review. */
extern void *DAT_08bab530[];
extern void *DAT_08bcafdc[];
extern void *DAT_08bcaf90[];
extern const int DAT_08bcb440;
extern "C" void FUN_08aa6cfc(void *, int, int, int, int);

struct Primary_08aa7eb4 {
    void **vptr;
    int first, second;
};
struct Secondary_08aa7eb4 {
    void **vptr;
    int unk_04[4];
};
struct Owner_08aa7eb4 {
    Primary_08aa7eb4 primary;
    Secondary_08aa7eb4 secondary;
};

extern "C" void FUN_08aa7eb4(Owner_08aa7eb4 *self, int first, int second, int third)
{
    self->primary.vptr = DAT_08bab530;
    self->primary.first = first;
    self->primary.second = second;
    FUN_08aa6cfc(&self->secondary, first, second, third, DAT_08bcb440);
    self->primary.vptr = DAT_08bcaf90;
    self->secondary.vptr = DAT_08bcafdc;
}
