/* LBPMATCH module=EBOOT.BIN start=0x089d01e8 end=0x089d02d8 symbol=FUN_089d01e8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ud, Gemini 4 Neon), after src/eboot/update_scale_089af394_run.cpp; exact match verified; names and types await human review. */
struct Transform_089d01e8;
struct Bounds_089d01e8 {
    short x;
    short y;
    short width;
    short height;
};

struct DisplayItem_089d01e8 {
    char unk_00[12];
    Bounds_089d01e8 bounds;
    Transform_089d01e8 *transform;
};

struct ProgressBar_089d01e8 {
    char unk_00[24];
    unsigned percent;
    DisplayItem_089d01e8 *item;
};

extern "C" {
    void *FUN_08a9e838(unsigned size);
    void FUN_089e1a14(float x, float y, void *transform, int mode, Bounds_089d01e8 *bounds);
    void FUN_089e1b90(float x, float y, void *transform, int mode, Bounds_089d01e8 *bounds);
}

extern "C" const float DAT_08bb5960;

static inline void SetScale_089d01e8(DisplayItem_089d01e8 *item, float scale)
{
    if (item->transform) {
        FUN_089e1a14(scale, scale, item->transform, 4, &item->bounds);
    } else {
        Transform_089d01e8 *transform = static_cast<Transform_089d01e8 *>(FUN_08a9e838(80));
        FUN_089e1b90(scale, scale, transform, 4, &item->bounds);
        item->transform = transform;
    }
}

extern "C" void FUN_089d01e8(ProgressBar_089d01e8 *self, unsigned percent)
{
    if (percent > 100)
        self->percent = 100;
    else
        self->percent = percent;
    float scale = static_cast<float>(self->percent) * DAT_08bb5960;
    SetScale_089d01e8(self->item, scale);
}
