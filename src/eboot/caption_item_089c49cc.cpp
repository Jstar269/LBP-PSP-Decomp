/* LBPMATCH module=EBOOT.BIN start=0x089c49cc end=0x089c4b40 symbol=FUN_089c49cc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ud, Gemini 4 Neon), after src/eboot/caption_panel_08966454.c; exact match verified; names and types await human review. */
extern "C" {
    void *FUN_08a9e838(unsigned size);
    void *FUN_089c22ec(int arg);
    void FUN_089d2804(void *label, void *style, int a2, int a3);
    const unsigned short *FUN_08970dbc(void *res, int id);
    void FUN_0897633c(void *text, const unsigned short *s);
    void FUN_089d1dfc(void *label, const void *text, unsigned char flag);
    void FUN_088cc71c(void *storage);
    void FUN_089d222c(void *label, int arg);
    void FUN_089d299c(void *label, short width, unsigned char a2, unsigned char a3);
    void FUN_0896df60(void *parent, void *child, int flag);
    void FUN_08970b6c(void *handle);
    void FUN_089d3834(void *item, void *parent, int a2, void *handle, int a4);
}

struct Metrics_089c49cc {
    unsigned char pad_00[0x14];
    int max_width;
};

struct MetricsBox_089c49cc {
    unsigned char pad_00[0x0c];
    Metrics_089c49cc *metrics;
};

struct ScreenInfo_089c49cc {
    unsigned char pad_00[0x04];
    MetricsBox_089c49cc *box;
};

struct UiRes_089c49cc {
    unsigned unk_00;
    void *caption_style;
    unsigned char pad_08[0x2b0];
    ScreenInfo_089c49cc *screen_info;
};

struct Label_089c49cc {
    unsigned char pad_00[0x10];
    short width;
    unsigned char pad_12[0xae];
};

struct HandleObj_089c49cc {
    unsigned char pad_00[6];
    unsigned short rc;
};

struct HandleRef_089c49cc {
    HandleObj_089c49cc *p;
    HandleRef_089c49cc(const HandleRef_089c49cc &o) : p(o.p)
    {
        if (p)
            ++p->rc;
    }
    ~HandleRef_089c49cc()
    {
        if (p)
            FUN_08970b6c(p);
    }
};

struct LabelText_089c49cc {
    const unsigned short *data;
    unsigned length;
    struct {
        void *buf;
        unsigned *refs;
    } storage;
    explicit LabelText_089c49cc(const unsigned short *s) { FUN_0897633c(this, s); }
    ~LabelText_089c49cc() { FUN_088cc71c(&storage); }
};

extern "C" UiRes_089c49cc *DAT_08be85fc;

extern "C" void *FUN_089c49cc(int id, const HandleRef_089c49cc &handle)
{
    ScreenInfo_089c49cc *info = DAT_08be85fc->screen_info;
    void *parent = FUN_089c22ec(0);
    int max_width = info->box->metrics->max_width;
    void *style = DAT_08be85fc->caption_style;
    Label_089c49cc *label = static_cast<Label_089c49cc *>(FUN_08a9e838(sizeof(Label_089c49cc)));
    FUN_089d2804(label, style, 1, 0);
    {
        LabelText_089c49cc text(FUN_08970dbc(DAT_08be85fc, id));
        FUN_089d1dfc(label, &text, 0);
    }
    FUN_089d222c(label, 0);
    if (label->width > max_width)
        FUN_089d299c(label, static_cast<short>(max_width), 1, 0);
    FUN_0896df60(parent, label, 1);
    void *item;
    {
        HandleRef_089c49cc h(handle);
        item = FUN_08a9e838(64);
        FUN_089d3834(item, parent, 11, &h, 2);
    }
    return item;
}
