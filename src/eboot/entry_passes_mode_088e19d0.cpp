/* LBPMATCH module=EBOOT.BIN start=0x088e19d0 end=0x088e1a18 symbol=FUN_088e19d0 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s04, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Filter_088e19d0 {
    int unk_00[7];
    int mode;
};
struct Entry_088e19d0 {
    int unk_00[19];
    int unk_4c;
    int unk_50[2];
    float unk_58;
};
extern "C" bool FUN_088e19d0(Filter_088e19d0 *self, const Entry_088e19d0 *entry)
{
    switch (self->mode) {
    case 12: return entry->unk_4c == 0;
    case 11: return entry->unk_58 <= 0.0f;
    }
    return false;
}
