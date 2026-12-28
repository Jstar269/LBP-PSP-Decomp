/* LBPMATCH module=EBOOT.BIN start=0x08921aa0 end=0x08921b0c symbol=FUN_08921aa0 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22vb, Gemini 4 Neon), after src/eboot/dtor_buf_08921a38.c; exact match verified; names and types await human review. */
extern char DAT_08bb6a90;
extern void FUN_08a9df6c(void *);
extern void FUN_08a9e0cc(void *);

struct Obj_08921aa0 {
    void *vt;
    void *ptr;
    int c;
    int d;
    int e;
    int f;
    void (*del)(void *);
};

void FUN_08921aa0(struct Obj_08921aa0 *s)
{
    void *p = s->ptr;
    s->vt = &DAT_08bb6a90;
    if (p != 0) {
        if (s->del != 0)
            s->del(p);
        else
            FUN_08a9df6c(p);
    }
    s->ptr = 0;
    s->c = 0;
    s->d = 0;
    s->e = 0;
    FUN_08a9e0cc(s);
}
