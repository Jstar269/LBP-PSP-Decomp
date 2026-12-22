/* LBPMATCH module=EBOOT.BIN start=0x089f6988 end=0x089f6c0c symbol=FUN_089f6988 lang=c99 cc=gcc404xs-O2 */
typedef struct Handle Handle;
typedef struct ScoreTimer {
    int level;
    float elapsed;
    int pending;
    int total;
    int hits;
    unsigned char active;
    char pad0[3];
    float remaining;
    float hold;
    float flash;
    int unk24;
    Handle *handle;
} ScoreTimer;
typedef struct Notice { int pad[8]; } Notice;

extern const float DAT_08bab59c;
extern const float DAT_08bac204;
extern const float DAT_08bb2218;
extern const float DAT_08bab5d8;
extern const float DAT_08bac1b4;
extern int DAT_08bef3f4;
extern float FUN_08b840bc(float x);
extern void FUN_0897f590(Handle *h, int level);
extern void FUN_0897c25c(Handle *h);
extern void FUN_08ac216c(int a, int b);
extern void FUN_08a9d390(Notice *n, int v);
extern void FUN_08a9bff8(Notice *n);
extern void FUN_0897f480(Handle *h);
extern void *FUN_08914a7c(void);
extern int FUN_08914e94(void *p, int v);
extern void FUN_08913dd8(void *a, char b, int c, int d, int e, char f, int g, int h);
extern void FUN_0897cddc(Handle *h, int v);

void FUN_089f6988(float dt, ScoreTimer *t)
{
    float rem;
    float flash;
    Notice notice;

    if (t->pending != 0 || t->level >= 2) {
        float e = dt + t->elapsed;
        t->elapsed = e;
        if (DAT_08bab59c < e) {
            if (t->level < 2) {
                t->hits = 0;
            } else {
                FUN_0897f590(t->handle, t->level);
                t->total = t->total + (t->level - 1) * t->hits;
                FUN_0897c25c(t->handle);
                t->hits = 0;
            }
            FUN_08ac216c(22, 0);
            t->level = 1;
            t->pending = 0;
        }
    }
    if (t->active != 0) {
        if (t->hold <= DAT_08bac204) {
            rem = t->remaining - dt;
            flash = t->flash - dt;
            t->remaining = rem;
            t->flash = flash;
            if (rem <= 0.0f) {
                t->remaining = 0.0f;
                if (t->total > 1000000) {
                    t->total = 1000000;
                }
                FUN_0897c25c(t->handle);
                t->active = 0;
                FUN_08a9d390(&notice, -1);
                FUN_08a9bff8(&notice);
                t->unk24 = -1;
                FUN_0897f480(t->handle);
                {
                    void *a = FUN_08914a7c();
                    void *b = FUN_08914a7c();
                    FUN_08913dd8(a, 0, FUN_08914e94(b, DAT_08bef3f4), 5, 0, 0, 0x400, 0);
                }
                flash = t->flash;
            }
            if (flash <= 0.0f) {
                void *a = FUN_08914a7c();
                void *b = FUN_08914a7c();
                FUN_08913dd8(a, 0, FUN_08914e94(b, DAT_08bef3f4), 7, 0, 0, 0x400, 0);
                rem = t->remaining;
                flash = FUN_08b840bc(rem * DAT_08bab5d8);
                t->flash = flash;
                if (flash < DAT_08bac1b4) {
                    t->flash = DAT_08bac1b4;
                }
            } else {
                rem = t->remaining;
            }
            FUN_0897cddc(t->handle, (int)(rem * DAT_08bb2218));
        } else {
            t->hold = t->hold - dt;
        }
    }
}
// NOT EXACT, not close in word count (157 of 161 words at gcc404xs-O2, 156 differ; 8 compiles). Control flow and calls
// match retail. Two known blockers: (1) `mtlo total; madd (level-1),hits; mflo` (retail) vs `mult; mflo; addu` (ours),
// the open madd wall in docs/TOOLCHAIN.md, which no C form is known to fix; (2) retail keeps dt in $f21 and the
// remaining time in $f20 (callee-saved, no other float temp above $f1), ours puts dt in $f20 and uses $f0/$f2.
// Also `mtc1 zero,$f0` directly before `c.le.s` (zero wall) at the C<=0 test.
// near miss from lane lbp-step-tree (unreviewed)
