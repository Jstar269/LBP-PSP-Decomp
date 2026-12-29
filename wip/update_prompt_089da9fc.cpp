/* LBPMATCH module=EBOOT.BIN start=0x089da9fc end=0x089dab28 symbol=FUN_089da9fc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m05, Antigravity, Gemini 4 Helium); near miss, NOT exact; names and types await human review. */
struct ResTable_089da9fc { char pad_00[0x29c]; volatile int lang_idx; };
struct Data_089da9fc { char pad_00[0x10]; int kind; char pad_14[0x20]; short *table_a; short *table_b; };
struct Mgr_089da9fc { char pad_00[0xc8]; unsigned char flag_c8; };
struct Obj_089da9fc {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual Data_089da9fc *get_data();
    char pad_04[0x14]; int arg_18;
};
extern "C" {
    extern Mgr_089da9fc *DAT_08be85f8;
    extern ResTable_089da9fc *DAT_08be85fc;
    unsigned int FUN_08966ca8(Mgr_089da9fc *mgr);
    void FUN_08967488(Mgr_089da9fc *mgr);
    void FUN_08967f04(Mgr_089da9fc *mgr, short *a, short *b, int arg);
}
static inline short *lookup_str_089da9fc(short *table)
{
    short off = table[DAT_08be85fc->lang_idx];
    if (off == -1) return 0;
    return table + off + 17;
}
extern "C" void FUN_089da9fc(Obj_089da9fc *self)
{
    unsigned int busy = FUN_08966ca8(DAT_08be85f8);
    Data_089da9fc *data = self->get_data();
    if (data != 0) {
        if (busy == 0) {
            FUN_08967f04(DAT_08be85f8, lookup_str_089da9fc(data->table_a), lookup_str_089da9fc(data->table_b), self->arg_18);
        }
        int kind = data->kind;
        DAT_08be85f8->flag_c8 = (kind == 12 || kind == 7 || kind == 8);
    } else if (busy != 0) {
        FUN_08967488(DAT_08be85f8);
    }
}
// NEAR 2 aligned / 2 in place (75/75 words): only addu operand order in table+off+17 (addu v0,a2,v0 vs addu v0,v0,a2) at daa78 and daaa4.
// volatile int lang_idx dropped 12->2 aligned. Ruled out: cc=gcc402x-Os/gcc410-Os, non-volatile, const short*, int/unsigned off, &table[off]+17 / off+table+17 / &table[17+off].
// near miss from lane ad1227-m05 (unreviewed)
