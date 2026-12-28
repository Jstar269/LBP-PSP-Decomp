/* LBPMATCH module=EBOOT.BIN start=0x08a8b224 end=0x08a8b2f8 symbol=FUN_08a8b224 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sd, GPT-6.3 Astra), after src/eboot/FUN_08a564ec.c; exact match verified; names and types await human review. */
typedef struct Cursor_08a8b224 {
  char pad0[4];
  char *ptr;
  char pad8[12];
  int count;
  char pad18[0x18];
  struct Mode_08a8b224 *mode;
} Cursor_08a8b224;

typedef struct Stream_08a8b224 { Cursor_08a8b224 *cur; } Stream_08a8b224;

extern unsigned char FUN_08954cc4(struct Mode_08a8b224 *m);

static inline void WriteInt(Stream_08a8b224 *s, const int *v)
{
  Cursor_08a8b224 *c = s->cur;
  if (!FUN_08954cc4(c->mode))
    __builtin_memcpy(c->ptr, v, 4);
  c->ptr += 4;
  c->count += 4;
}

struct Record_08a8b224 { char pad[152]; int first; char gap[188]; int second; };
extern void FUN_08a34774(struct Record_08a8b224 *, Stream_08a8b224 *, unsigned);
extern void FUN_0895541c(Stream_08a8b224 *);

void FUN_08a8b224(struct Record_08a8b224 *record, Stream_08a8b224 *stream)
{
    int first, second;
    FUN_08a34774(record, stream, 0x46475453);
    first = record->first;
    WriteInt(stream, &first);
    second = record->second;
    WriteInt(stream, &second);
    FUN_0895541c(stream);
}
