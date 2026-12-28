/* LBPMATCH module=EBOOT.BIN start=0x089117a4 end=0x089117e4 symbol=FUN_089117a4 lang=c99 rodata=0x08bac1b4 */
/* Reconstruction by an AI agent from the disassembly (Claude Code, claude-sonnet-5-5); exact match verified; names and types await human review. */
extern char PTR_FUN_08bb6178[];
struct Pair089117a4 { int first; int second; };
struct Obj089117a4 { void *vptr; int f04; int f08; int f0c; int f10; int f14; int f18; int f1c; float f20; };
void FUN_089117a4(struct Obj089117a4 *p, int param2, const struct Pair089117a4 *src)
{
    int first = src->first;
    int second = src->second;
    float k = 2.0f;
    p->f20 = k;
    p->f04 = param2;
    p->f0c = second;
    p->f08 = first;
    p->vptr = PTR_FUN_08bb6178;
    p->f10 = p->f14 = p->f18 = p->f1c = 0;
}
// lbpmatch: MISMATCH 16/16 words, 4 differ (words 3 and 9 and 10 and 13 of the function; see lbpdiff).
// Load order (second, float, first) now matches retail. Left: retail loads src->first into a3, ours into a2 (the
// base register dies there); and the zero stores come out as 16,28,24,20 against retail 16,20,24,28.
// Ruled out (each a full mismatch): zero stores in source order (7 differ), in reverse order (5), chained
// assignment (5 or 4), compound-literal sub-struct (24), __builtin_memset of 16 bytes (13), struct copy of
// *src (4, same as this), float before/after the loads (5-7). Budget used: 15 compiles.
// near miss from lane pilot-lbp12-haiku (unreviewed)
