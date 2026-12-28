/* LBPMATCH module=EBOOT.BIN start=0x08aa7374 end=0x08aa73d0 symbol=FUN_08aa7374 lang=c++ cc=gcc404xs-Os */
/* Clone of src/eboot/dual_base_ctor_08aa6e60.cpp (lbpclone.py tag a1224d): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane lbp22fb, Codex GPT-6); exact match verified; names and types await human review. */
extern void *DAT_08bab530[];
extern void *DAT_08bcb1ac[];
extern void *DAT_08bcb160[];
extern const int DAT_08bcb438;
extern "C" void FUN_08aa6c54(void *, int, int, int, int);

struct Primary_08aa7374 {
    void **vptr;
    int first, second;
};
struct Secondary_08aa7374 {
    void **vptr;
    int unk_04[4];
};
struct Owner_08aa7374 {
    Primary_08aa7374 primary;
    Secondary_08aa7374 secondary;
};

extern "C" void FUN_08aa7374(Owner_08aa7374 *self, int first, int second, int third)
{
    self->primary.vptr = DAT_08bab530;
    self->primary.first = first;
    self->primary.second = second;
    FUN_08aa6c54(&self->secondary, first, second, third, DAT_08bcb438);
    self->primary.vptr = DAT_08bcb160;
    self->secondary.vptr = DAT_08bcb1ac;
}
