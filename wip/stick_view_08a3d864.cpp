/* LBPMATCH module=EBOOT.BIN start=0x08a3d864 end=0x08a3dac8 symbol=FUN_08a3d864 lang=c++ cc=gcc404xs-O3 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p19, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* The pad's state: the buttons and the two directions of the stick. */
struct Pad_08a3d864 {
    int unk_00;
    int buttons;
    char unk_08[80];
    float x;
    float y;
};
struct View_08a3d864 {
    char unk_00[676];
    float x;
    float y;
    float width;
    float height;
};
extern "C" {
void *FUN_089ecaa8();
Pad_08a3d864 *FUN_089ea97c();
void FUN_08a3d688(View_08a3d864 *self, float width, float height);
void FUN_08a3d728(View_08a3d864 *self);
}
extern "C" const float DAT_08bc4ba8;    /* 0.05f, the smallest size */
extern "C" const float DAT_08bc4bac;    /* 5.0f, the largest height */
extern "C" const float DAT_08bc4bb0;    /* 5.0f, the largest width */

static inline float clampSize(float value, float most)
{
    float size = value < most ? value : most;
    return DAT_08bc4ba8 < size ? size : DAT_08bc4ba8;
}

/* The stick moves the view, or sizes it while the button is held. */
extern "C" void FUN_08a3d864(View_08a3d864 *self)
{
    float width = self->width;
    float height = self->height;
    FUN_089ecaa8();
    Pad_08a3d864 *pad = FUN_089ea97c();
    float x = pad->x;
    float y = pad->y;
    if (pad->buttons & 0x100) {
        bool changed = false;
        if (__builtin_fabsf(x) > 0.01f) {
            width = clampSize(width + x * (-1.0f / 60.0f), DAT_08bc4bb0);
            changed = true;
        }
        if (__builtin_fabsf(y) > 0.01f) {
            height = clampSize(height + y * (1.0f / 60.0f), DAT_08bc4bac);
            changed = true;
        }
        if (changed)
            FUN_08a3d688(self, width, height);
    } else {
        bool changed = false;
        if (__builtin_fabsf(x) > 0.01f) {
            self->x += x * (1.0f / 60.0f);
            changed = true;
        }
        if (__builtin_fabsf(y) > 0.01f) {
            self->y += y * (1.0f / 60.0f);
            changed = true;
        }
        if (changed)
            FUN_08a3d728(self);
    }
}

// near miss, NOT exact: 156/153 words; 41 differ.
// What differs: the two clamps: retail has the arms doubled another way and keeps the limited value in a register of its own.
// near miss from lane ad1229-p19 (unreviewed)
