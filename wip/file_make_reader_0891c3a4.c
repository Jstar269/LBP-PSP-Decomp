/* LBPMATCH module=EBOOT.BIN start=0x0891c3a4 end=0x0891c3f8 symbol=FUN_0891c3a4 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s05, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
extern char DAT_08bb6918[];
extern void *_Znwj(unsigned size);

struct Reader_0891c3a4 {
    const void *vtable;
    int unk_04, unk_08, unk_0c;
};
struct File_0891c3a4 {
    char unk_00[168];
    struct Reader_0891c3a4 *reader;
    int reader_size;
};

int FUN_0891c3a4(struct File_0891c3a4 *self)
{
    struct Reader_0891c3a4 *reader = _Znwj(sizeof(struct Reader_0891c3a4));
    int made = reader != 0;
    reader->vtable = DAT_08bb6918;
    reader->unk_08 = 0;
    reader->unk_04 = 0;
    self->reader_size = sizeof(struct Reader_0891c3a4);
    reader->unk_0c = 0;
    self->reader = reader;
    return made;
}
// NEAR 3 words. Only the order of the last three stores: retail stores 172, reader->unk_0c, 168.
// Ruled out: all 36 orders of the six statements by one move or swap, reader taken from the assignment, the result computed at the return.
// near miss from lane ad1227-s05 (unreviewed)
