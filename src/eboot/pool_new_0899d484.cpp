/* LBPMATCH module=EBOOT.BIN start=0x0899d484 end=0x0899d558 symbol=FUN_0899d484 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sc, Gemini 4 Neon), after src/eboot/pool_new_0883a3c8.cpp; exact match verified; names and types await human review. */
inline void *operator new(unsigned, void *p) throw() { return p; }
struct Mutex_0899d484 { int a; };
extern Mutex_0899d484 DAT_08bef8f4;
extern "C" void FUN_08ad3088(void *);
extern "C" void FUN_08ad2810(void *);
extern "C" void *FUN_08adb810(unsigned size, unsigned align, int a, int b);
extern "C" void FUN_0894e758(void *o);
inline void *operator new(unsigned size, unsigned align, int a, int b) { return FUN_08adb810(size, align, a, b); }
struct Obj_0899d484 {
    char pad[88];
    Obj_0899d484() { FUN_0894e758(this); }
};
struct Pool_0899d484 { Obj_0899d484 *base; Obj_0899d484 **stack; int cap; int top; int heap_count; };
extern Pool_0899d484 DAT_08bef8b8;
struct Handle_0899d484 {
    Obj_0899d484 *p;
    Handle_0899d484() {}
    Handle_0899d484(const Handle_0899d484 &);
};
inline Obj_0899d484 *make()
{
    Obj_0899d484 *o;
    if (DAT_08bef8b8.top < DAT_08bef8b8.cap) {
        o = new (DAT_08bef8b8.stack[DAT_08bef8b8.top++]) Obj_0899d484;
    } else {
        DAT_08bef8b8.heap_count++;
        o = new (16, 0, 0) Obj_0899d484;
    }
    return o;
}
extern "C" Handle_0899d484 FUN_0899d484()
{
    Handle_0899d484 h;
    FUN_08ad3088(&DAT_08bef8f4);
    FUN_08ad3088(&DAT_08bef8f4);
    Obj_0899d484 *o = make();
    FUN_08ad2810(&DAT_08bef8f4);
    h.p = o;
    FUN_08ad2810(&DAT_08bef8f4);
    return h;
}
