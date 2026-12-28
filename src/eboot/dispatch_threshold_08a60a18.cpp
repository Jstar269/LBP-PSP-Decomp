/* LBPMATCH module=EBOOT.BIN start=0x08a60a18 end=0x08a60aec symbol=FUN_08a60a18 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wc, Codex), after src/eboot/FUN_088050b8.cpp; exact match verified; names and types await human review. */
struct Target_08a60a18 {
    struct Table { void *slots[73]; void (*dispatch)(Target_08a60a18 *); } *vt;
};
struct Owner_08a60a18 { char unk_00[152]; Target_08a60a18 *target; };
struct Event_08a60a18 { char unk_00[64]; int id; };
struct Context_08a60a18 {
    struct Table { void *slots[37]; int (*getId)(Context_08a60a18 *); } *vt;
    char unk_04[1709];
    unsigned char active;
};
extern "C" {
    extern Context_08a60a18 *DAT_08bf7304;
    extern const float DAT_08bc6d60;
    void *FUN_08a50fbc();
    float FUN_089fb6f8(void *);
}
extern "C" void FUN_08a60a18(void *source, Owner_08a60a18 *owner, Event_08a60a18 *event)
{
    FUN_08a50fbc();
    Context_08a60a18 *ctx = DAT_08bf7304;
    if (ctx->vt->getId(ctx) != event->id || !ctx->active) {
        Target_08a60a18 *target = owner->target;
        float value = -FUN_089fb6f8(source);
        if (DAT_08bc6d60 < value)
            target->vt->dispatch(target);
    }
}
