/* LBPMATCH module=EBOOT.BIN start=0x08a906a8 end=0x08a9078c symbol=FUN_08a906a8 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224n1, Gemini 4 Neon, high); exact match verified; names and types await human review. */
struct State_08a906a8 {
    int pad_00[4];
    int val_10;
    int unk_14;
    int mode_18;
    int pad_1c[10];
    unsigned int unk_bits : 9;
    bool flag_9 : 1;
    bool flag_10 : 1;
    unsigned int rest_bits : 21;
};

struct InnerVtable_08a906a8 {
    void *pad_00[9];
    State_08a906a8 *(*get_state)(void *);
};

struct Inner_08a906a8 {
    InnerVtable_08a906a8 *vtable;
};

struct ObjVtable_08a906a8 {
    void *pad_00[67];
    void (*fn_10c)(void *);
    void (*fn_110)(void *);
};

struct Obj_08a906a8 {
    ObjVtable_08a906a8 *vtable;
    unsigned char pad_04[0x18c];
    Inner_08a906a8 *inner_190;
};

extern "C" void FUN_08a906a8(Obj_08a906a8 *self, int val)
{
    Inner_08a906a8 *inner = self->inner_190;
    if (inner == 0)
        return;
    State_08a906a8 *st = inner->vtable->get_state(inner);
    st->val_10 = val;
    if (val != 0) {
        st->mode_18 = 1;
    } else if (st->flag_9 || st->flag_10) {
        st->mode_18 = 2;
    } else {
        st->mode_18 = 0;
    }
    self->vtable->fn_10c(self);
    self->vtable->fn_110(self);
}
