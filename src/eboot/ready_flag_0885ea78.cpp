/* LBPMATCH module=EBOOT.BIN start=0x0885ea78 end=0x0885eac0 symbol=FUN_0885ea78 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s02, Claude Code, Claude Sonnet 5.6); MATCH-PENDING matching idiom: volatile ready byte (keeps the load out of the delay slot); exact match verified; names and types await human review. */
extern "C" void FUN_0885e004() __attribute__((weak));

struct Source_0885ea78 {
    char unk_00[12];
    int state;
    char unk_10[128];
    volatile unsigned char ready;
};
struct Obj_0885ea78 {
    char unk_00[200];
    int state;
    char unk_cc[208];
    Source_0885ea78 *source;
};

extern "C" bool FUN_0885ea78(Obj_0885ea78 *self)
{
    Source_0885ea78 *source = self->source;
    bool result = false;
    if (!source || !FUN_0885e004 || source->state == 3)
        self->state = 11;
    else
        result = source->ready != 0;
    return result;
}
