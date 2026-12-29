/* LBPMATCH module=EBOOT.BIN start=0x089e6b90 end=0x089e6cbc symbol=FUN_089e6b90 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m05, Antigravity, Gemini 4 Helium); near miss, NOT exact; names and types await human review. */
extern "C" void FUN_08a9e11c(void *arg);
struct KeyPair_089e6b90 {
    unsigned int a; unsigned int b;
    KeyPair_089e6b90(unsigned int ka, unsigned int kb) : a(ka), b(kb) {}
};
struct Elem_089e6b90 {
    KeyPair_089e6b90 key;
    int unk_08; int unk_0c; int unk_10; short unk_14; short unk_16; void *buf_18; int unk_1c; int unk_20;
    Elem_089e6b90(unsigned int ka, unsigned int kb)
        : key(ka, kb), unk_10(0), unk_20(0), unk_16(4), unk_08(0), unk_0c(0), unk_14(0), buf_18(0), unk_1c(0)
    {}
    ~Elem_089e6b90() { if (buf_18 != 0) FUN_08a9e11c(buf_18); }
};
typedef int (*Cmp_089e6b90)(const Elem_089e6b90 *, const Elem_089e6b90 *);
struct Set_089e6b90 { int pad_00; Elem_089e6b90 **begin; int count; int pad_0c; Cmp_089e6b90 comp; int pad_14; };
struct Mgr_089e6b90 { char pad_00[36]; Set_089e6b90 a; Set_089e6b90 b; };
inline Elem_089e6b90 **lower_bound(Elem_089e6b90 **first, Elem_089e6b90 **last, const Elem_089e6b90 *val, Cmp_089e6b90 comp)
{
    int len = last - first; int half; Elem_089e6b90 **middle;
    while (len > 0) {
        half = len >> 1; middle = first; middle += half;
        if (comp(*middle, val)) { first = middle; ++first; len = len - half - 1; } else { len = half; }
    }
    return first;
}
extern "C" Elem_089e6b90 *FUN_089e6b90(Mgr_089e6b90 *m, int flag, unsigned int ka, unsigned int kb)
{
    Set_089e6b90 *s = &m->a;
    if (flag != 0) s = &m->b;
    Elem_089e6b90 needle(ka, kb);
    Elem_089e6b90 **p = lower_bound(s->begin, s->begin + s->count, &needle, s->comp);
    if (p == s->begin + s->count) return 0;
    if (s->comp(&needle, *p) || s->comp(*p, &needle)) return 0;
    return *p;
}
// NEAR 8 aligned / 20 in place (75/75 words): Elem ctor zero-store scheduling relative to Set loads + beqzl vs bnez in lower_bound.
// Set size fixed to 24 bytes and Key split to two unsigned args (dropped 76->20). Ruled out: cc=gcc404xs-O2/gcc402x-Os, KeyPair helper, inverted if (!comp), int r = comp().
// near miss from lane ad1227-m05 (unreviewed)
