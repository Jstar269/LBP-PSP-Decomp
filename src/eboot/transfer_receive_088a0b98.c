/* LBPMATCH module=EBOOT.BIN start=0x088a0b98 end=0x088a0cb8 symbol=FUN_088a0b98 lang=c99 cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Receive { int sender, id; char *buffer; unsigned done, total; };
struct Transfers { struct Receive *current; };
extern struct Transfers *DAT_08bee384;
void *memcpy(void *to, const void *from, unsigned n);
void FUN_0889a8d0(const char *format, ...);

void FUN_088a0b98(int sender, int id, const void *data, unsigned size)
{
    struct Receive *r;
    float part;
    if (!DAT_08bee384)
        return;
    r = DAT_08bee384->current;
    if (!r || r->sender != sender || r->id != id)
        return;
    memcpy(r->buffer + r->done, data, size);
    r->done += size;
    part = 0.0f;
    if (r->total)
        part = (float)r->done / (float)r->total;
    FUN_0889a8d0("TransferStream::ReceiveData - %d received %f left\n", size, part * -100.0f + 100.0f);
}
