/* LBPMATCH module=EBOOT.BIN start=0x08984880 end=0x089849c4 symbol=FUN_08984880 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22vb, Gemini 4 Neon), after src/eboot/caption_item_089c49cc.cpp; exact match verified; names and types await human review. */
struct Owner_08984880 {
    char pad_00[0x24];
    int state_24;
};

struct ListWidget_08984880;
struct ListWidgetVtbl_08984880 {
    void *slots[13];
    void (*set_style)(ListWidget_08984880 *, void *);
};

struct ListWidget_08984880 {
    ListWidgetVtbl_08984880 *vptr;
    char pad_04[0x118];
};

struct Panel_08984880 {
    char pad_00[0xc0];
    int unk_c0;
    int unk_c4;
    bool flag_c8;
};

struct CaptionSlot_08984880 {
    void *p;
    ~CaptionSlot_08984880();
};

extern void *DAT_08be85fc;
extern "C" {
    void *FUN_08a9e838(unsigned size);
    void FUN_089d86bc(ListWidget_08984880 *list, int a1, int a2);
    void *FUN_089822c0();
    void FUN_089d85e4(ListWidget_08984880 *list, int flag);
    Panel_08984880 *FUN_089a00ec(int arg);
    const unsigned short *FUN_08970dbc(void *res, int id);
    void *FUN_089836e8(const unsigned short *text);
    void FUN_089d9260(ListWidget_08984880 *list, void *item);
    void FUN_0880f20c(CaptionSlot_08984880 *slot, int id, char *tag);
    void FUN_089d3834(void *item, Panel_08984880 *panel, int a2, CaptionSlot_08984880 *slot, int a4);
    void FUN_08970b6c(void *p);
    void *FUN_08982774(Owner_08984880 *self, int id, ListWidget_08984880 *list, int a3, int a4);
    void FUN_08983c80(Owner_08984880 *self, void *res);
}

inline CaptionSlot_08984880::~CaptionSlot_08984880()
{
    if (p)
        FUN_08970b6c(p);
}

extern "C" void FUN_08984880(Owner_08984880 *self)
{
    self->state_24 = 7;
    ListWidget_08984880 *list = static_cast<ListWidget_08984880 *>(FUN_08a9e838(284));
    FUN_089d86bc(list, 1, 0);
    list->vptr->set_style(list, FUN_089822c0());
    FUN_089d85e4(list, 1);

    Panel_08984880 *panel = FUN_089a00ec(0);
    panel->unk_c0 = 10;
    panel->flag_c8 = true;
    FUN_089d9260(list, FUN_089836e8(FUN_08970dbc(DAT_08be85fc, 434)));

    {
        char tag;
        CaptionSlot_08984880 slot;
        FUN_0880f20c(&slot, 4023, &tag);
        void *item = FUN_08a9e838(64);
        FUN_089d3834(item, panel, 11, &slot, 2);
        FUN_089d9260(list, item);
    }

    FUN_08983c80(self, FUN_08982774(self, 252, list, 1, 0));
}
