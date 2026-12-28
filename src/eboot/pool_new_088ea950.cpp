/* LBPMATCH module=EBOOT.BIN start=0x088ea950 end=0x088eaa24 symbol=FUN_088ea950 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sb, Gemini 4 Neon), after src/eboot/pool_new_0883a3c8.cpp; exact match verified; names and types await human review. */
inline void *operator new(unsigned, void *p) throw() { return p; }

struct Mutex_088ea950 { int a; };
extern Mutex_088ea950 DAT_08bef8f4;

extern "C" {
    void FUN_08ad3088(void *);
    void FUN_08ad2810(void *);
    void *FUN_08adb810(unsigned size, unsigned align, int a, int b);
    void FUN_08946268(void *o);
}

inline void *operator new(unsigned size, unsigned align, int a, int b) { return FUN_08adb810(size, align, a, b); }

struct Obj_088ea950 {
    char pad[112];
    Obj_088ea950() { FUN_08946268(this); }
};

struct Pool_088ea950 {
    Obj_088ea950 *base;
    Obj_088ea950 **stack;
    int cap;
    int top;
    int heap_count;
};

extern Pool_088ea950 DAT_08beee28;

struct Handle_088ea950 {
    Obj_088ea950 *p;
    Handle_088ea950() {}
    Handle_088ea950(const Handle_088ea950 &);
};

inline Obj_088ea950 *make()
{
    Obj_088ea950 *o;
    if (DAT_08beee28.top < DAT_08beee28.cap) {
        o = new (DAT_08beee28.stack[DAT_08beee28.top++]) Obj_088ea950;
    } else {
        DAT_08beee28.heap_count++;
        o = new (16, 0, 0) Obj_088ea950;
    }
    return o;
}

extern "C" Handle_088ea950 FUN_088ea950()
{
    Handle_088ea950 h;
    FUN_08ad3088(&DAT_08bef8f4);
    FUN_08ad3088(&DAT_08bef8f4);
    Obj_088ea950 *o = make();
    FUN_08ad2810(&DAT_08bef8f4);
    h.p = o;
    FUN_08ad2810(&DAT_08bef8f4);
    return h;
}
