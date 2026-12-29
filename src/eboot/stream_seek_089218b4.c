/* LBPMATCH module=EBOOT.BIN start=0x089218b4 end=0x089218fc symbol=FUN_089218b4 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s05, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Stream_089218b4 {
    int unk_00;
    char *start;
    char *cursor;
    int size;
    int position;
};

/* Moves the position: from the start (0), from where it is (1) or back from the end (2). */
void FUN_089218b4(struct Stream_089218b4 *self, int offset, int whence)
{
    if (whence != 0)
        self->position = whence == 2 ? self->size - offset : self->position + offset;
    else
        self->position = offset;
    if (self->start)
        self->cursor = self->start + self->position;
}
