/* LBPMATCH module=EBOOT.BIN start=0x08998474 end=0x08998604 symbol=FUN_08998474 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m17, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Item_08998474;
struct Page_08998474 {
    char unk_00[40];
    Item_08998474 **items;
    short first;

    Item_08998474 *get(int index) { return items[index - first]; }
};
struct Section_08998474 {
    char unk_00[20];
    Page_08998474 *page;
};
struct Menu_08998474;
struct Mode_08998474 {
    int unk_00;
    unsigned char active;
};
extern Mode_08998474 *DAT_08be8480;
extern "C" {
    Section_08998474 *FUN_08974aa4(Menu_08998474 *, int);
    void FUN_08996fec(Menu_08998474 *, Item_08998474 *);
    void FUN_08965dec(Item_08998474 *);
    void FUN_08997f98(Menu_08998474 *);
    void FUN_089981e4(Menu_08998474 *);
    void FUN_0899832c(Menu_08998474 *);
    void FUN_089d3a94(Item_08998474 *, int, int);
    void FUN_08997cbc(Menu_08998474 *);
}

/* Fills pages of the menu with their functions again: more of them while the mode object is active. */
extern "C" void FUN_08998474(Menu_08998474 *self, bool rebuild)
{
    bool active = DAT_08be8480 != 0 && DAT_08be8480->active;
    if (active) {
        Item_08998474 *item = FUN_08974aa4(self, 1)->page->get(0);
        FUN_08996fec(self, item);
        FUN_08965dec(item);
        FUN_08965dec(FUN_08974aa4(self, 9)->page->get(4));
        FUN_08997f98(self);
        FUN_089981e4(self);
        FUN_0899832c(self);
        FUN_08965dec(FUN_08974aa4(self, 9)->page->get(6));
        item = FUN_08974aa4(self, 10)->page->get(14);
        FUN_08965dec(item);
        FUN_089d3a94(item, 1, 2);
        FUN_08965dec(FUN_08974aa4(self, 10)->page->get(13));
    } else {
        if (rebuild)
            FUN_08997cbc(self);
        FUN_08997f98(self);
    }
}
