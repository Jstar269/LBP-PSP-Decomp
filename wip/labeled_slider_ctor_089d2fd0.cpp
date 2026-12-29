/* LBPMATCH module=EBOOT.BIN start=0x089d2fd0 end=0x089d30f4 symbol=FUN_089d2fd0 lang=c++ lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m17, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
struct Slider_089d2fd0;
struct Label_089d2fd0 {
    int unk_00;
    unsigned flags;
    char unk_08[184];
};
extern "C" {
    extern void *DAT_08bc1670[];
    void *FUN_08a9e838(unsigned);
    void FUN_0896cba8(Slider_089d2fd0 *);
    float FUN_08966c20(float);
    void FUN_089d2abc(Label_089d2fd0 *, int, int, int, int);
    void FUN_0896df60(Slider_089d2fd0 *, Label_089d2fd0 *, int);
    void FUN_0896e114(Slider_089d2fd0 *, int, int, int);
}
struct Tween_089d2fd0 {
    float speed, value;
    bool running;
    short from, to, unk_0e;
    float (*curve)(float);

    void init(float s)
    {
        speed = s;
        value = 1.0f;
        running = false;
        from = 0;
        to = 0;
        unk_0e = 0;
        curve = FUN_08966c20;
    }
};
struct Fade_089d2fd0 {
    float speed, value;
    bool running;

    void init(float s)
    {
        speed = s;
        value = 1.0f;
        running = false;
    }
    void start()
    {
        running = true;
        value = 0.0f;
    }
};
struct Slider_089d2fd0 {
    void **vtable;
    unsigned flags;
    char unk_08[96];
    Label_089d2fd0 *label;
    Tween_089d2fd0 move;
    Fade_089d2fd0 fade;
};

/* The constructor of the slider: its label, and the tweens that move and fade it. */
extern "C" void FUN_089d2fd0(Slider_089d2fd0 *self, int style, int text)
{
    FUN_0896cba8(self);
    self->vtable = DAT_08bc1670;
    self->move.init(0.06f);
    self->fade.init(3.0f);
    self->flags |= 2;
    Label_089d2fd0 *label = static_cast<Label_089d2fd0 *>(FUN_08a9e838(sizeof(Label_089d2fd0)));
    FUN_089d2abc(label, style, text, 0, 0);
    self->label = label;
    label->flags |= 0x400;
    FUN_0896df60(self, label, 1);
    FUN_0896e114(self, 1, 1, 0);
    self->flags |= 0x400;
    self->fade.start();
}
// near miss: 9 words in place, 4 instructions aligned: retail stores the virtual table after move.curve and before move.speed; here it comes first.
// Ruled out: other places of the store, curve set on its own, 177 orders of the single stores (they lose the base registers).
// near miss from lane ad1227-m17 (unreviewed)
