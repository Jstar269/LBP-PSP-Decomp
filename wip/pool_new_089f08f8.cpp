/* LBPMATCH module=EBOOT.BIN start=0x089f08f8 end=0x089f09c4 symbol=FUN_089f08f8 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m05, Antigravity, Gemini 4 Helium); near miss, NOT exact; names and types await human review. */
inline void *operator new(unsigned, void *p) throw() { return p; }
struct Mutex_089f08f8 { int a; };
extern Mutex_089f08f8 DAT_08bef8f4;
extern "C" void FUN_08ad3088(void *);
extern "C" void FUN_08ad2810(void *);
extern "C" void *FUN_08adb810(unsigned size, unsigned align, int a, int b);
extern "C" void FUN_0894e758(void *o);
inline void *operator new(unsigned size, unsigned align, int a, int b) { return FUN_08adb810(size, align, a, b); }
struct Obj_089f08f8 {
    char pad_00[88];
    Obj_089f08f8() { FUN_0894e758(this); }
};
struct Pool_089f08f8 { Obj_089f08f8 *base; Obj_089f08f8 **stack; int cap; int top; int heap_count; };
extern Pool_089f08f8 DAT_08bef8b8;
struct Handle_089f08f8 {
    Obj_089f08f8 *p;
    Handle_089f08f8() {}
    Handle_089f08f8(const Handle_089f08f8 &);
};
inline Obj_089f08f8 *make()
{
    Obj_089f08f8 *o;
    if (DAT_08bef8b8.top < DAT_08bef8b8.cap) {
        o = new (DAT_08bef8b8.stack[DAT_08bef8b8.top++]) Obj_089f08f8;
    } else {
        DAT_08bef8b8.heap_count++;
        o = new (16, 0, 0) Obj_089f08f8;
    }
    return o;
}
extern "C" Handle_089f08f8 FUN_089f08f8()
{
    Handle_089f08f8 h;
    FUN_08ad3088(&DAT_08bef8f4);
    FUN_08ad3088(&DAT_08bef8f4);
    Obj_089f08f8 *o = make();
    FUN_08ad2810(&DAT_08bef8f4);
    h.p = o;
    FUN_08ad2810(&DAT_08bef8f4);
    return h;
}
// NEAR 13 aligned / 13 in place (51/51 words): register swaps v0/v1, t0/t1, t1/t2 around DAT_08bef8b8 pool check.
// Ruled out: cc=gcc171-O2 (55 words), gcc404xs-Os (24 words), gcc402x-O2/gcc410-O2/gcc404xsg-O2, local Pool* / int top, inverted >= check.
// near miss from lane ad1227-m05 (unreviewed)
