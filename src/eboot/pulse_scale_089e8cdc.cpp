/* LBPMATCH module=EBOOT.BIN start=0x089e8cdc end=0x089e8e04 symbol=FUN_089e8cdc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ud, Gemini 4 Neon), after src/eboot/update_scale_089af394_run.cpp; exact match verified; names and types await human review. */
struct Transform_089e8cdc;
struct Bounds_089e8cdc {
    short x;
    short y;
    short width;
    short height;
};

struct DisplayItem_089e8cdc {
    int unk_00;
    unsigned flags_04;
    int unk_08;
    Bounds_089e8cdc bounds;
    Transform_089e8cdc *transform;
};

struct Pulse_089e8cdc {
    int unk_00;
    DisplayItem_089e8cdc *item;
    float min_scale;
    float max_scale;
    float period;
    float phase;
};

extern "C" {
    void *FUN_08a9e838(unsigned size);
    float FUN_08b842a8(float x);
    float FUN_08b84c50(float base, float exp);
    void FUN_089e1a14(float x, float y, void *transform, int mode, Bounds_089e8cdc *bounds);
    void FUN_089e1b90(float x, float y, void *transform, int mode, Bounds_089e8cdc *bounds);
}

extern "C" const float DAT_08bab59c;
extern "C" const float DAT_08babccc;
extern "C" const float DAT_08bab5c8;
extern "C" const float DAT_08bc2000;

static inline void SetScale_089e8cdc(DisplayItem_089e8cdc *item, float scale)
{
    if (item->transform) {
        FUN_089e1a14(scale, scale, item->transform, 4, &item->bounds);
    } else {
        Transform_089e8cdc *transform = static_cast<Transform_089e8cdc *>(FUN_08a9e838(80));
        FUN_089e1b90(scale, scale, transform, 4, &item->bounds);
        item->transform = transform;
    }
}

extern "C" void FUN_089e8cdc(Pulse_089e8cdc *self, float dt)
{
    if (!(self->item->flags_04 & 4))
        return;
    float t = self->phase + dt / self->period;
    float one = DAT_08bab59c;
    float sub = 0.0f;
    if (t > one)
        sub = one;
    t -= sub;
    self->phase = t;
    float s = FUN_08b842a8(t * DAT_08babccc);
    float half = DAT_08bab5c8;
    float p = FUN_08b84c50(s * half + half, DAT_08bc2000);
    float scale = self->min_scale + (self->max_scale - self->min_scale) * p;
    SetScale_089e8cdc(self->item, scale);
}
