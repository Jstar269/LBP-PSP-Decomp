/* LBPMATCH module=EBOOT.BIN start=0x088a0560 end=0x088a05cc symbol=FUN_088a0560 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s03, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Object_088a0560 {
    char unk_00[12];
    unsigned unk_0c;
    unsigned unk_10;
};

extern "C" float FUN_088a0560(Object_088a0560 *self)
{
    if (self->unk_10 == 0)
        return 0.0f;
    return (float)self->unk_0c / (float)self->unk_10;
}
