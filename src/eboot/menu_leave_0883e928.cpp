/* LBPMATCH module=EBOOT.BIN start=0x0883e928 end=0x0883e9f8 symbol=FUN_0883e928 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m01, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
struct Page_0883e928 {
    int id;
    char unk_04[24];
};

struct Popup_0883e928 {
    virtual void v0();
    virtual void v1();
    virtual void close(bool force);
};

struct Menu_0883e928 {
    Page_0883e928 *pages;
    int unk_04;
    int unk_08;
    int depth;
    int state;
    char unk_14[200];
    bool busy;
    char unk_dd[15];
    Popup_0883e928 *popup;
    char unk_f0[8];
    bool pending;
    char unk_f9[7];
    int unk_100;
    int unk_104;
};

extern "C" {
    void FUN_08839be8(Menu_0883e928 *, int);
    void FUN_088406cc(Page_0883e928 *, bool);
    void FUN_0883e504(Menu_0883e928 *, int);
}

extern "C" void FUN_0883e928(Menu_0883e928 *self, int event, int value, int argument)
{
    FUN_08839be8(self, event);
    self->unk_100 = value;
    self->unk_104 = argument;
    if (!self->busy) {
        if (self->state != 0 && self->state != 11) {
            Page_0883e928 &page = self->pages[--self->depth];
            FUN_088406cc(&page, false);
            page.id = -1;
        }
    } else {
        self->pending = true;
    }
    self->busy = false;
    if (self->popup) {
        self->popup->close(true);
        self->popup = 0;
    }
    FUN_0883e504(self, 11);
}
