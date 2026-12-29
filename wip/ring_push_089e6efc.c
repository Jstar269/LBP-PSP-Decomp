/* LBPMATCH module=EBOOT.BIN start=0x089e6efc end=0x089e7074 symbol=FUN_089e6efc lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m05, Antigravity, Gemini 4 Helium); near miss, NOT exact; names and types await human review. */
extern char *strcpy(char *dst, const char *src);
struct Hdr_089e6efc { int a, b, c; };
struct Ent_089e6efc { struct Hdr_089e6efc h; char text[64]; };
struct Ring1_089e6efc { struct Ent_089e6efc *base; struct Ent_089e6efc *head; struct Ent_089e6efc *tail; int cap; };
struct Owner_089e6efc { char pad_00[12]; struct Ent_089e6efc *first; char pad_10[4]; unsigned short count; };
struct Ring2Ent_089e6efc { int count; struct Owner_089e6efc *owner; };
struct Ring2_089e6efc { struct Ring2Ent_089e6efc *base; struct Ring2Ent_089e6efc *head; struct Ring2Ent_089e6efc *tail; int cap; };
struct Src_089e6efc { int pad_00[2]; struct Ent_089e6efc *ents; };
struct Mgr_089e6efc { struct Ring1_089e6efc *r1; struct Ring2_089e6efc *r2; };
static inline struct Ent_089e6efc *push_r1(struct Ring1_089e6efc *r)
{
    struct Ent_089e6efc *slot = r->tail;
    r->tail++;
    if (r->tail == r->base + r->cap) r->tail = r->base;
    return slot;
}
static inline void copy_ent(struct Ent_089e6efc *dst, const struct Ent_089e6efc *src)
{
    if (dst != 0) {
        dst->h.a = src->h.a; dst->h.b = src->h.b; dst->h.c = src->h.c;
        strcpy(dst->text, src->text);
    }
}
void FUN_089e6efc(struct Mgr_089e6efc *m, struct Src_089e6efc *src, struct Owner_089e6efc *owner)
{
    int count = owner->count;
    struct Ent_089e6efc *first = push_r1(m->r1);
    struct Ring2_089e6efc *r2;
    struct Ring2Ent_089e6efc *slot2;
    int i;
    copy_ent(first, &src->ents[0]);
    for (i = 1; i < count; i++) {
        struct Ent_089e6efc *slot = push_r1(m->r1);
        copy_ent(slot, &src->ents[i]);
    }
    r2 = m->r2;
    slot2 = r2->tail;
    slot2->count = count;
    struct Ring2Ent_089e6efc *next = slot2 + 1; r2->tail = next; slot2->owner = owner; if (next == r2->base + r2->cap) r2->tail = r2->base;
    owner->first = first;
}
// NEAR 2 aligned / 2 in place (94/94 words): only swap of sw s4,4(v0) and sw a0,8(a1) around Ring2 tail wrap branch at e7030/e7040.
// Field-by-field header copy fixed e6f7c (ai a0,s0,12). Ruled out: cc=gcc410-Os/gcc402x-Os/gcc404xs-O2, void *owner, push_r2 helper, C++ variant, struct-copy h.
// near miss from lane ad1227-m05 (unreviewed)
