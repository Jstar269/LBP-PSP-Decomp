/* LBPMATCH module=EBOOT.BIN start=0x089c2470 end=0x089c25a8 symbol=FUN_089c2470 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ud, Gemini 4 Neon), after src/eboot/visual_extent_089822c0.c; exact match verified; names and types await human review. */
extern "C" {
    void *FUN_08a9e838(unsigned size);
    void FUN_089dfaec(void *obj);
    void FUN_08ad3088(void *m);
    void FUN_08ad2810(void *m);
    void FUN_088050b8(void *p);
    void FUN_089ce348(void *obj, void *ref, int a2, int a3);
    void FUN_089dbd24(void *obj, void *visual, unsigned color, int a3, float f0, float f1, float f2, float f3);
}

struct ColorParams_089c2470 {
    unsigned char pad_00[0x10];
    unsigned r;
    unsigned g;
    unsigned b;
    unsigned a;
};

struct StyleData_089c2470 {
    unsigned char pad_00[0x0c];
    ColorParams_089c2470 *params;
};

struct StyleHandle_089c2470 {
    unsigned unk_00;
    StyleData_089c2470 *data;
};

struct RefObj_089c2470 {
    void *vtbl;
    int unk_04;
    int rc;
    int unk_0c;
    int unk_10;
    int mutex;

    void AddRef()
    {
        FUN_08ad3088(&mutex);
        ++rc;
        FUN_08ad2810(&mutex);
    }
};

struct UiRes_089c2470 {
    unsigned char pad_00[0x18];
    RefObj_089c2470 *res_18;
    unsigned char pad_1c[0x290];
    StyleHandle_089c2470 *style_2ac;
};

struct RefPtr_089c2470 {
    RefObj_089c2470 *p;
    RefPtr_089c2470(RefObj_089c2470 *q) : p(q)
    {
        if (q)
            q->AddRef();
    }
    ~RefPtr_089c2470()
    {
        if (p)
            FUN_088050b8(p);
    }
};

struct ContainerVtbl_089c2470 {
    void *slots[13];
    void (*add_child)(void *self, void *child);
};

struct Container_089c2470 {
    ContainerVtbl_089c2470 *vptr;
    unsigned char pad_04[0x8c];
};

extern "C" UiRes_089c2470 *DAT_08be85fc;
extern "C" const float DAT_08bab59c;
extern "C" const float DAT_08bbd980;

extern "C" Container_089c2470 *FUN_089c2470(void)
{
    Container_089c2470 *container = static_cast<Container_089c2470 *>(FUN_08a9e838(144));
    FUN_089dfaec(container);
    UiRes_089c2470 *ui = DAT_08be85fc;
    StyleHandle_089c2470 *handle = ui->style_2ac;
    RefObj_089c2470 *res = ui->res_18;
    ColorParams_089c2470 *p = handle->data->params;
    unsigned color = (p->a << 24) + (p->b << 16) + (p->g << 8) + p->r;
    void *visual;
    {
        RefPtr_089c2470 ref(res);
        visual = FUN_08a9e838(208);
        FUN_089ce348(visual, &ref, 0, 0);
    }
    void *child = FUN_08a9e838(144);
    float f = DAT_08bab59c;
    FUN_089dbd24(child, visual, color, 2, f, DAT_08bbd980, f, 0.0f);
    container->vptr->add_child(container, child);
    return container;
}
