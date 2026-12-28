/* LBPMATCH module=EBOOT.BIN start=0x08a565a8 end=0x08a566b0 symbol=FUN_08a565a8 lang=c99 cc=gcc404xs-O2 */
/* Clone of src/eboot/save_stream_vec_08a5676c.c (lbpclone.py tag c23): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sc, Gemini 4 Neon), after src/eboot/save_stream_obj_08a398dc.c; exact match verified; names and types await human review. */
typedef struct Stream_08a565a8 {
    char pad0[4];
    char *cur;
    char pad1[0x0c];
    int count;
    char pad2[0x18];
    int owner;
} Stream_08a565a8;
typedef struct Wrap_08a565a8 { Stream_08a565a8 *s; } Wrap_08a565a8;
typedef struct Data_08a565a8 {
    float f0;
    float f4;
    int f8;
} Data_08a565a8;
extern unsigned char FUN_08954cc4(int p);
static inline void put_float(Wrap_08a565a8 *w, float val)
{
    Stream_08a565a8 *s = w->s;
    float v = val;
    if (!FUN_08954cc4(s->owner)) {
        __builtin_memcpy(s->cur, &v, 4);
    }
    s->cur += 4;
    s->count += 4;
}
static inline void put_int(Wrap_08a565a8 *w, int val)
{
    Stream_08a565a8 *s = w->s;
    int v = val;
    if (!FUN_08954cc4(s->owner)) {
        __builtin_memcpy(s->cur, &v, 4);
    }
    s->cur += 4;
    s->count += 4;
}
void FUN_08a565a8(Wrap_08a565a8 *w, Data_08a565a8 *d)
{
    put_float(w, d->f0);
    put_float(w, d->f4);
    put_int(w, d->f8);
}
