/* LBPMATCH module=EBOOT.BIN start=0x08a28a28 end=0x08a28a44 symbol=FUN_08a28a28 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): advances the position at +4 by at most the space left before the limit at +16; exact match verified; names and types await human review. */
struct Buf_08a28a28 {
    char unk_0[4];
    int pos;
    char unk_8[8];
    int limit;
};
extern "C" int FUN_08a28a28(Buf_08a28a28 *self, int n)
{
    int left = self->limit - self->pos;
    if (n > left)
        n = left;
    self->pos += n;
    return n;
}
