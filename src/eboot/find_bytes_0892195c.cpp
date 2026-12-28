/* LBPMATCH module=EBOOT.BIN start=0x0892195c end=0x08921a38 symbol=FUN_0892195c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m03, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
extern "C" int memcmp(const void *a, const void *b, unsigned n);
struct Reader_0892195c {
    int unk_00;
    char *data;
    int unk_08;
    unsigned size;
    unsigned pos;
};
extern "C" bool FUN_0892195c(Reader_0892195c *self, const void *pattern, unsigned n, unsigned *offset)
{
    if (self->data) {
        unsigned size = self->size;
        unsigned pos = self->pos;
        if (pos < size && n <= size - pos) {
            unsigned i = pos;
            do {
                if (memcmp(self->data + i, pattern, n) == 0) {
                    *offset = i - pos;
                    return true;
                }
                ++i;
            } while (i + n <= size);
        }
    }
    return false;
}
