/* LBPMATCH module=EBOOT.BIN start=0x08872648 end=0x088727e0 symbol=FUN_08872648 lang=c99 rodata=0x08bb04e8 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-30hz-readers, Sonnet 5.5); near miss, not verified; names and types await human review. */
typedef struct Stats {
    char pad0[0x30];
    unsigned int create_cur;
    int play2_cur;
    unsigned int play4_cur;
    unsigned int create_prev;
    int play2_prev;
    unsigned int play4_prev;
} Stats;
typedef struct Str { int pad; } Str;

extern int FUN_08ba0868(char *dst, int size, const char *fmt, ...);
extern int FUN_08ba0e8c(const char *s);
extern void *FUN_08a9e838(unsigned int size);
extern void FUN_088736d8(void *obj, int len, const char *s);

void **FUN_08872648(void **out, Stats *st)
{
    int len = 0;
    int n = 256;
    char buf[n];
    char *p = buf;
    buf[0] = 0;
    int played = st->play2_cur;
    if (played != st->play2_prev) {
        FUN_08ba0868(buf, 256, "%s=%d", "play_2", played);
        len = FUN_08ba0e8c(buf);
        p = buf + len;
    }
    unsigned int hi = st->play4_cur;
    unsigned int lo = st->play4_prev;
    if (lo < hi) {
        if (len != 0) {
            *p = '&';
            len++;
            p++;
        }
        FUN_08ba0868(p, 256 - len, "%s=%d", "play_4", hi - lo);
        int k = FUN_08ba0e8c(p);
        p += k;
        len += k;
        lo = st->create_prev;
    } else {
        lo = st->create_prev;
    }
    hi = st->create_cur;
    if (lo < hi) {
        if (len != 0) {
            *p = '&';
            len++;
            p++;
        }
        FUN_08ba0868(p, 256 - len, "%s=%d", "create_4", (hi - lo) / 30);
        len += FUN_08ba0e8c(p);
    }
    void *o = FUN_08a9e838(0x44);
    FUN_088736d8(o, len, buf);
    *out = o;
    return out;
}

// 105 words vs retail 102; the first byte differing is +0x28 and the rest is shifted, so the positional count (89) overstates it.
// The VLA (`char buf[n]`, frame pointer s8, sp -272) matches the retail prologue. Differences: retail hoists `len = 0` into the
// prologue (move s1,zero) and keeps the first `if` as fall-through with `move s0,sp` in the beq delay slot, ours sinks `len = 0`
// onto the skip path (+3 words); retail has hi in v1 and lo in t0 (subu t0,v1,t0), ours hi in t0, lo in v1 (subu t0,t0,v1).
// Ruled out: __builtin_alloca (106 words), -O1/-O2/-O3, load order of hi/lo, hi/lo declared at the top, delta before the if.
// Loading the three counters into locals before the compare is required (a char store through p otherwise forces reloads).
// near miss from lane lbp-30hz-readers (unreviewed)
