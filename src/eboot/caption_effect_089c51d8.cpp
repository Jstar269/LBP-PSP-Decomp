/* LBPMATCH module=EBOOT.BIN start=0x089c51d8 end=0x089c53a8 symbol=FUN_089c51d8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22vc, GPT-6.3 Astra), after src/eboot/caption_item_089c49cc.cpp; exact match verified; names and types await human review. */
extern "C" {
    void *FUN_08a9e838(unsigned size);
    void *FUN_089c22ec(int arg);
    void FUN_089d2804(void *label, void *style, int a2, int a3);
    const unsigned short *FUN_08970dbc(void *res, int id);
    void FUN_0897633c(void *text, const unsigned short *s);
    void FUN_089d1dfc(void *label, const void *text, unsigned char flag);
    void FUN_088cc71c(void *storage);
    extern float DAT_08bc0fcc;
    void FUN_089e1a14(void *, int, int *, float, float);
    void FUN_089e1b90(void *, int, int *, float, float);
    void FUN_089d299c(void *label, short width, unsigned char a2, unsigned char a3);
    void FUN_0896df60(void *parent, void *child, int flag);
    void FUN_08970b6c(void *handle);
    void FUN_089d3834(void *item, void *parent, int a2, void *handle, int a4);
}

struct Metrics_089c51d8 {
    int max_width;
};

struct MetricsBox_089c51d8 {
    unsigned char pad_00[0x0c];
    Metrics_089c51d8 *metrics;
};

struct ScreenInfo_089c51d8 {
    unsigned char pad_00[0x04];
    MetricsBox_089c51d8 *box;
};

struct UiRes_089c51d8 {
    unsigned unk_00[2];
    void *caption_style;
    unsigned char pad_0c[0x2ac];
    ScreenInfo_089c51d8 *screen_info;
};

struct Label_089c51d8 {
    char pad[12];
    int bounds[2];
    void *effect;
    char tail[168];
};

struct HandleObj_089c51d8 {
    unsigned char pad_00[6];
    unsigned short rc;
};

struct HandleRef_089c51d8 {
    HandleObj_089c51d8 *p;
    HandleRef_089c51d8(const HandleRef_089c51d8 &o) : p(o.p)
    {
        if (p)
            ++p->rc;
    }
    ~HandleRef_089c51d8()
    {
        if (p)
            FUN_08970b6c(p);
    }
};

struct LabelText_089c51d8 {
    const unsigned short *data;
    unsigned length;
    struct {
        void *buf;
        unsigned *refs;
    } storage;
    explicit LabelText_089c51d8(const unsigned short *s) { FUN_0897633c(this, s); }
    ~LabelText_089c51d8() { FUN_088cc71c(&storage); }
};

extern "C" UiRes_089c51d8 *DAT_08be85fc;

extern "C" void *FUN_089c51d8(int id, const HandleRef_089c51d8 &handle, unsigned char effect)
{
    ScreenInfo_089c51d8 *info = DAT_08be85fc->screen_info;
    void *parent = FUN_089c22ec(effect);
    void *style = DAT_08be85fc->caption_style;
    Label_089c51d8 *label = static_cast<Label_089c51d8 *>(FUN_08a9e838(sizeof(Label_089c51d8)));
    FUN_089d2804(label, style, 1, 0);
    {
        LabelText_089c51d8 text(FUN_08970dbc(DAT_08be85fc, id));
        FUN_089d1dfc(label, &text, 0);
    }
    if (effect) {
        if (label->effect)
            FUN_089e1a14(label->effect, 4, label->bounds, DAT_08bc0fcc, DAT_08bc0fcc);
        else {
            void *obj = FUN_08a9e838(80);
            FUN_089e1b90(obj, 4, label->bounds, DAT_08bc0fcc, DAT_08bc0fcc);
            label->effect = obj;
        }
    }
    FUN_089d299c(label, static_cast<short>(info->box->metrics->max_width - 70), 1, 0);
    FUN_0896df60(parent, label, 1);
    void *item;
    {
        HandleRef_089c51d8 h(handle);
        item = FUN_08a9e838(64);
        FUN_089d3834(item, parent, 11, &h, 2);
    }
    return item;
}
