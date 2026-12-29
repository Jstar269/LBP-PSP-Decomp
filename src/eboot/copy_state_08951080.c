/* LBPMATCH module=EBOOT.BIN start=0x08951080 end=0x0895116c symbol=FUN_08951080 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane api-lbp-a-20261121, Claude Sonnet 5.5); form worked out from the notes of its near miss; exact match verified; names and types await human review. */
extern void FUN_08a1be54(void *);
extern void FUN_08a25718(int);
extern void FUN_08a257d0(float, float);
extern void FUN_08a25654(int);
struct T { int pad; float fx, fy; int flag; };
struct P {
    int id;
    int state;
    int unk_08;
    int unk_0c[71];
    int f296;
    struct T t;
};
struct G { char pad[1196]; struct P copy; _Bool ready; };
extern struct G *DAT_08be8510;
struct O { int pad; int adj; };
void FUN_08951080(struct O *o, int base)
{
    struct P *p = (struct P *)(base + o->adj);
    struct G *g;
    int st;
    if (p->id == -1)
        FUN_08a1be54(p->unk_0c);
    st = p->state;
    if (st == -1) {
        FUN_08a25718(p->f296);
        if (p->state == -1) {
            struct T *t = &p->t;
            FUN_08a257d0(t->fx, t->fy);
            FUN_08a25654(t->flag != 0);
        }
    }
    g = DAT_08be8510;
    if (g) {
        g->copy = *p;
        g->ready = 1;
    }
}
// The flag is a bool: its store then does not depend on the words of the copied block and is scheduled between the stores of the last three words.
