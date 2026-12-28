/* LBPMATCH module=EBOOT.BIN start=0x0897bb84 end=0x0897bc8c symbol=FUN_0897bb84 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane agy1224n1, Gemini 4 Neon, high); exact match verified; names and types await human review. */
struct Slot_0897bb84;

extern "C" {
    void FUN_0897a944(void *sub, int arg6, int arg5);
    void FUN_0897b43c(Slot_0897bb84 *slot, void *p, int idx);
    void FUN_0896b048(void *obj, int flag);
}

struct Slot_0897bb84 {
    int unk_00;
    void *obj;
    int unk_08[4];

    void init(void *p, int idx)
    {
        if (p != 0) {
            FUN_0897b43c(this, p, idx);
            if (obj != 0)
                FUN_0896b048(obj, 0);
        }
    }
};

struct Owner_0897bb84 {
    int unk_00;
    Slot_0897bb84 slots[3];
    char sub_4c[32];
    int mode_6c;
    int unk_70;
    int unk_74;
    bool flag_78;
};

extern "C" void FUN_0897bb84(Owner_0897bb84 *self, int mode, void *p0, void *p1, void *p2, int arg5, int arg6)
{
    self->mode_6c = mode;
    FUN_0897a944(self->sub_4c, arg6, arg5);

    switch (mode) {
    default:
        self->slots[2].init(p2, 2);
    case 2:
        self->slots[1].init(p1, 1);
    case 1:
        self->slots[0].init(p0, 0);
        break;
    }

    self->flag_78 = false;
    self->unk_74 = 0;
    self->unk_70 = 0;
}
