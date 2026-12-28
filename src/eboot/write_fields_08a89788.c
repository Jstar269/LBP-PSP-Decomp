/* LBPMATCH module=EBOOT.BIN start=0x08a89788 end=0x08a8985c symbol=FUN_08a89788 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pd, Gemini 4 Neon), after src/eboot/write_fields_08a8b224.c; exact match verified; names and types await human review. */
typedef struct Cursor_08a89788 {
    char pad0[4];
    char *ptr;
    char pad8[12];
    int count;
    char pad18[0x18];
    struct Mode_08a89788 *mode;
} Cursor_08a89788;

typedef struct Stream_08a89788 {
    Cursor_08a89788 *cur;
} Stream_08a89788;

extern unsigned char FUN_08954cc4(struct Mode_08a89788 *m);

static inline void WriteInt(Stream_08a89788 *s, const int *v)
{
    Cursor_08a89788 *c = s->cur;
    if (!FUN_08954cc4(c->mode))
        __builtin_memcpy(c->ptr, v, 4);
    c->ptr += 4;
    c->count += 4;
}

struct Record_08a89788 {
    char pad[152];
    int first;
    char gap[188];
    int second;
};

extern void FUN_08a34774(struct Record_08a89788 *, Stream_08a89788 *, unsigned);
extern void FUN_0895541c(Stream_08a89788 *);

void FUN_08a89788(struct Record_08a89788 *record, Stream_08a89788 *stream)
{
    int first, second;
    FUN_08a34774(record, stream, 0x54475453);
    first = record->first;
    WriteInt(stream, &first);
    second = record->second;
    WriteInt(stream, &second);
    FUN_0895541c(stream);
}
