/* LBPMATCH module=EBOOT.BIN start=0x08a663dc end=0x08a6651c symbol=FUN_08a663dc lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ud, Gemini 4 Neon), after src/eboot/FUN_089666e0.c; exact match verified; names and types await human review. */
struct RefObj_08a663dc {
    int pad0;
    int pad1;
    int count;
    int pad2[2];
    int lock[1];
};

struct Params_08a663dc {
    char pad_00[0x64];
    short w_64;
    short pad_66;
    short h_68;
};

struct Inner_08a663dc {
    int pad0;
    int pad1;
    int pad2;
    struct Params_08a663dc *params;
};

struct Mid_08a663dc {
    int pad0;
    struct Inner_08a663dc *in;
};

struct Ctx_08a663dc {
    char pad0[28];
    struct RefObj_08a663dc *ref;
    char pad1[652];
    struct Mid_08a663dc *mid;
};

struct Visual_08a663dc {
    char pad_00[0x18];
    unsigned color_18;
};

struct Panel_08a663dc {
    char pad_00[0x64];
    short w_64;
    short h_66;
};

extern struct Ctx_08a663dc *DAT_08be85fc;
extern int FUN_08ad3088(int *lock);
extern int FUN_08ad2810(int *lock);
extern void FUN_088050b8(void *o);
extern void *FUN_08a9e838(int n);
extern void FUN_0896cc58(struct Panel_08a663dc *p);
extern void FUN_089ce348(struct Visual_08a663dc *o, struct RefObj_08a663dc **r, int a, int b);
extern void FUN_0896df60(struct Panel_08a663dc *p, struct Visual_08a663dc *v, int flag);
extern void FUN_0896e1e8(struct Panel_08a663dc *p, int a, int b, int c);
extern void FUN_0896e114(struct Panel_08a663dc *p, int a, int b, int c);
extern void FUN_0896dbfc(struct Panel_08a663dc *p, int a, int b, int c);
extern void FUN_0896db58(struct Panel_08a663dc *p, int a, int b, int c);

static inline void set_panel_size(struct Panel_08a663dc *panel, int w, int h)
{
    panel->w_64 = w;
    panel->h_66 = h;
}

struct Panel_08a663dc *FUN_08a663dc(void)
{
    struct Mid_08a663dc *mid = DAT_08be85fc->mid;
    struct Panel_08a663dc *panel = FUN_08a9e838(104);
    FUN_0896cc58(panel);

    struct RefObj_08a663dc *ref = DAT_08be85fc->ref;
    struct RefObj_08a663dc *tmp = ref;
    if (ref != 0) {
        FUN_08ad3088(ref->lock);
        ref->count = ref->count + 1;
        FUN_08ad2810(ref->lock);
    }
    struct Visual_08a663dc *visual = FUN_08a9e838(208);
    FUN_089ce348(visual, &tmp, 0, 0);
    if (tmp != 0)
        FUN_088050b8(tmp);

    visual->color_18 = 0x7f000000;
    FUN_0896df60(panel, visual, 0);
    FUN_0896e1e8(panel, 1, 1, 0);
    FUN_0896e114(panel, 1, 1, 0);
    FUN_0896dbfc(panel, 0, 1, 0);
    FUN_0896db58(panel, 0, 1, 0);

    struct Params_08a663dc *params = mid->in->params;
    set_panel_size(panel, params->w_64, params->h_68);
    return panel;
}
