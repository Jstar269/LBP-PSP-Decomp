/* LBPMATCH module=EBOOT.BIN start=0x08962908 end=0x089629e8 symbol=FUN_08962908 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22vb, Gemini 4 Neon), after src/eboot/update_scale_089af394_run.cpp; exact match verified; names and types await human review. */
extern const float DAT_08bb880c;
extern const float DAT_08bab59c;
extern const float DAT_08bab5a0;

extern "C" {
    void *FUN_08a9e838(unsigned n);
    void FUN_089e1b90(void *o, int c, short *s, float a, float b);
    void FUN_089e1a14(void *o, int c, short *s, float a, float b);
}

struct In_08962908 {
    char pad_00[12];
    short s[4];
    void *obj;
};

struct Self_08962908 {
    int pad_00;
    In_08962908 *in;
    float f8;
};

extern "C" void FUN_08962908(Self_08962908 *self, float x)
{
    float y = x * DAT_08bb880c;
    In_08962908 *in = self->in;
    short *sp = in->s;
    if (in->obj != 0) {
        FUN_089e1a14(in->obj, 2, sp, DAT_08bab59c, y);
    } else {
        void *o = FUN_08a9e838(80);
        FUN_089e1b90(o, 2, sp, DAT_08bab59c, y);
        in->obj = o;
    }
    if (DAT_08bab5a0 <= x)
        self->f8 = DAT_08bab59c;
}
