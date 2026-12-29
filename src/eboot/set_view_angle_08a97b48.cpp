/* LBPMATCH module=EBOOT.BIN start=0x08a97b48 end=0x08a97c84 symbol=FUN_08a97b48 lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m20, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Matrix_08a97b48 { float rows[4][4]; };
extern "C" {
    extern Matrix_08a97b48 DAT_08bf7ca0, DAT_08bf7c40, DAT_08bf7be0;
    extern float DAT_08bdc488;
    float tanf(float);
    float atanf(float);
    float cosf(float);
    float sinf(float);
    void FUN_08adc0f4(Matrix_08a97b48 *to, float angle, float aspect, float, float);
    void FUN_08adc0c0(Matrix_08a97b48 *to, const Matrix_08a97b48 *from);
}

/* The projections for a field of view in degrees and a height in pixels. */
extern "C" void FUN_08a97b48(float degrees, unsigned height)
{
    float slope = tanf(degrees * 0.5f * 0.0174532905f);
    float angle = atanf(2047.0f / (float(height) * 0.5f / slope));
    FUN_08adc0f4(&DAT_08bf7ca0, angle + angle, 1.0f, 0.0f, 0.0f);
    FUN_08adc0c0(&DAT_08bf7c40, &DAT_08bf7ca0);
    FUN_08adc0c0(&DAT_08bf7be0, &DAT_08bf7c40);
    float wide = slope * 480.0f / 272.0f;
    float outer = atanf(wide * 2047.0f / 240.0f);
    float scale = cosf(outer);
    DAT_08bdc488 = scale / sinf(outer - atanf(wide));
}
