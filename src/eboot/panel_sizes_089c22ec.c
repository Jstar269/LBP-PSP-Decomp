/* LBPMATCH module=EBOOT.BIN start=0x089c22ec end=0x089c2470 symbol=FUN_089c22ec lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22vc, GPT-6.3 Astra), after src/eboot/build_panel_08a663dc.c; exact match verified; names and types await human review. */
#include "lbp/resource_slot.h"

struct Params_089c22ec {
    int pad[2], small, medium, large;
};

struct Inner_089c22ec {
    int pad0;
    int pad1;
    int pad2;
    struct Params_089c22ec *params;
};

struct Mid_089c22ec {
    int pad0;
    struct Inner_089c22ec *in;
};

struct Ctx_089c22ec {
    char pad0[36];
    SlotResource *ref;
    char pad1[644];
    struct Mid_089c22ec *normal;
    int reserved[2];
    struct Mid_089c22ec *alternate;
};

struct Panel_089c22ec;
struct Visual_089c22ec;
extern struct Ctx_089c22ec *DAT_08be85fc;
extern void *FUN_08a9e838(int n);
extern void FUN_0896cc58(struct Panel_089c22ec *p);
extern void FUN_089ce348(struct Visual_089c22ec *o, SlotResource **r, int a, int b);
extern void FUN_0896df60(struct Panel_089c22ec *p, struct Visual_089c22ec *v, int flag);
extern void FUN_0896e1e8(struct Panel_089c22ec *p, int a, int b, int c);
extern void FUN_0896e114(struct Panel_089c22ec *p, int a, int b, int c);
extern void FUN_0896dbfc(struct Panel_089c22ec *p, int a, int b, int c);
extern void FUN_0896db58(struct Panel_089c22ec *p, int a, int b, int c);

struct Panel_089c22ec *FUN_089c22ec(unsigned char alternate)
{
    struct Mid_089c22ec *normal = DAT_08be85fc->normal;
    struct Mid_089c22ec *alt = DAT_08be85fc->alternate;
    struct Panel_089c22ec *panel = FUN_08a9e838(104);
    FUN_0896cc58(panel);
    SlotResource *ref = DAT_08be85fc->ref;
    retainResource(ref);
    struct Visual_089c22ec *visual = FUN_08a9e838(208);
    FUN_089ce348(visual, &ref, 0, 0);
    FUN_0896df60(panel, visual, 0);
    if (ref) FUN_088050b8(ref);
    FUN_0896dbfc(panel, 0, 1, 0);
    FUN_0896db58(panel, 0, 1, 0);
    if (alternate) {
        FUN_0896e114(panel, 1, 1, alt->in->params->large);
        FUN_0896e1e8(panel, 1, 1, alt->in->params->medium);
    } else {
        FUN_0896e114(panel, 1, 1, normal->in->params->medium);
        FUN_0896e1e8(panel, 1, 1, normal->in->params->small);
    }
    return panel;
}
