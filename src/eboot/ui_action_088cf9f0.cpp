/* LBPMATCH module=EBOOT.BIN start=0x088cf9f0 end=0x088cfa78 symbol=FUN_088cf9f0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sa, Gemini 4 Neon), after src/eboot/FUN_088d116c_088d116c.cpp; exact match verified; names and types await human review. */
struct Item_088cf9f0 {
    int pad;
};

struct Slot_088cf9f0 {
    int f0;
    int f4;
    Item_088cf9f0 *item;
    int pad[7];
};

struct Mgr_088cf9f0 {
    unsigned char pad1[0x150];
    Slot_088cf9f0 *slots;
    unsigned char pad2[0x254 - 0x154];
    unsigned short idx;

    inline Slot_088cf9f0 *get_slot(int i)
    {
        return (i == 0xffff) ? 0 : &slots[i & 0xffff];
    }
    inline Item_088cf9f0 *cur_item()
    {
        Slot_088cf9f0 *s = get_slot(idx);
        return (s != 0) ? s->item : 0;
    }
};

struct State_088cf9f0 {
    unsigned char pad[84];
    unsigned char flag_54;
};

extern "C" Mgr_088cf9f0 *DAT_08beed14;
extern "C" void *DAT_08beee0c;
extern "C" State_088cf9f0 *DAT_08beed8c;
extern "C" int FUN_088e707c(void *, void *);
extern "C" void FUN_088f4918(void *, Item_088cf9f0 *);

extern "C" void FUN_088cf9f0(void)
{
    if (FUN_088e707c(DAT_08beee0c, (void *)FUN_088cf9f0) == 0) {
        FUN_088f4918(DAT_08beee0c, DAT_08beed14->cur_item());
        DAT_08beed8c->flag_54 = 1;
    }
}
