/* LBPMATCH module=EBOOT.BIN start=0x0890c010 end=0x0890c110 symbol=FUN_0890c010 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m16, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Boost_0890c010 {
    char unk_00[544];
    char meter[33];
    bool active;
    char unk_242[6];
    float length, left, scale;
    struct Runner_0890c010 *runner;
    bool pending;
};
struct Runner_0890c010 {
    char unk_00[48];
    float height;
};
extern float DAT_08bdc1cc, DAT_08bdc1d0;
extern "C" {
    void FUN_0890a334(void *meter);
    void FUN_0890adc4(Boost_0890c010 *, int);
    void FUN_0890bee8(Boost_0890c010 *);
}

extern "C" void FUN_0890c010(Boost_0890c010 *boost, float seconds)
{
    if (boost->active) {
        FUN_0890a334(boost->meter);
        float height = boost->runner->height;
        bool landed = height > DAT_08bdc1d0 && height <= DAT_08bdc1cc;
        if (landed) {
            FUN_0890adc4(boost, 0);
            return;
        }
        if (boost->pending)
            FUN_0890bee8(boost);
        if (boost->left > 0.0f) {
            float left = boost->left - seconds;
            if (left < 0.0f)
                left = 0.0f;
            boost->left = left;
            boost->scale = left / boost->length * 0.5f + 1.0f;
        }
    }
}
