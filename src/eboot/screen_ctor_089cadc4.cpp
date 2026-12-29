/* LBPMATCH module=EBOOT.BIN start=0x089cadc4 end=0x089cae80 symbol=FUN_089cadc4 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Item_089cadc4;
struct Slots_089cadc4 {
    Item_089cadc4 **data;
    short first, count;
    void init()
    {
        count = 4;
        first = 0;
        Item_089cadc4 **items = new Item_089cadc4 *[4];
        data = items;
        for (int i = 0; i < count; ++i)
            items[i] = 0;
    }
};
struct Page_089cadc4 { char unk_00[28]; void *unk_1c; char unk_20[56]; Slots_089cadc4 slots; };
struct Screen_089cadc4 {
    const void *vt;
    int unk_04[2], type, unk_10;
    Page_089cadc4 *page;
    int unk_18;
    unsigned char unk_1c, unk_1d, unk_1e, unk_1f, unk_20;
};
extern const char DAT_08bc1228[];
extern "C" void FUN_08974824(Screen_089cadc4 *, int, void *);
extern "C" void FUN_08974380(Screen_089cadc4 *, void *);
extern "C" void FUN_08974070(Page_089cadc4 *);

extern "C" void FUN_089cadc4(Screen_089cadc4 *self, int type, void *source)
{
    FUN_08974824(self, type, 0);
    self->vt = DAT_08bc1228;
    self->unk_1c = 0;
    self->unk_1d = 0;
    self->unk_1e = 0;
    self->unk_1f = 0;
    self->unk_20 = 0;
    FUN_08974380(self, 0);
    self->page->slots.init();
    Page_089cadc4 *page = self->page;
    page->unk_1c = source;
    FUN_08974070(page);
}
