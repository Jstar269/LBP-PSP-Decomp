/* LBPMATCH module=EBOOT.BIN start=0x08921a38 end=0x08921aa0 symbol=FUN_08921a38 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sb, Gemini 4 Neon), after src/eboot/FUN_08921858.c; unverified fix2 exact match verified (Codex); names and types await human review. */
extern char DAT_08bb6a90;
extern void FUN_08a9df6c(void *);

struct Obj_08921a38 {
    void *vt;
    void *ptr;
    int c;
    int d;
    int e;
    int f;
    void (*del)(void *);
};

void FUN_08921a38(struct Obj_08921a38 *s)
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
}
