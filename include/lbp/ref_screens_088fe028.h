#ifndef LBP_REF_SCREENS_088FE028_H
#define LBP_REF_SCREENS_088FE028_H
// Classes that hold reference-counted pointers over one common base (destructors 0x088fe028..0x0890074c).
#include "lbp/path_hash.h"
#include "lbp/vector_types.h"
extern "C" void FUN_0891077c(void *self);

struct Counted_088fe028 {
    int refs;
    virtual void unk_slot0();
    virtual void unk_slot1();
    virtual void destroy();
    virtual void unk_slot3();
    virtual void unk_slot4();
    virtual void unk_slot5();
    virtual void setTime(float time);
    virtual float time();
    void release() {
        if (--refs == 0)
            destroy();
    }
};

struct Ref_088fe028 {
    Counted_088fe028 *p;
    Ref_088fe028() : p(0) {}
    Ref_088fe028(const Ref_088fe028 &other) : p(other.p) {
        if (p)
            ++p->refs;
    }
    void assign(Counted_088fe028 *object) {
        if (object)
            ++object->refs;
        Counted_088fe028 *old = p;
        p = object;
        if (old)
            old->release();
    }
    ~Ref_088fe028() {
        if (p)
            p->release();
    }
};

struct RefPair_088fe028 {
    Ref_088fe028 first;
    Ref_088fe028 second;

    /* MATCH-PENDING: only the constructor 0x088fc248 needs this second clearing, for the order of its stores. */
    RefPair_088fe028() {
        first.p = 0;
        second.p = 0;
    }
};

struct FigureMachine;           /* game_world_088fb9d0.h */

/* One state of a machine: its number and its name; the machine sets itself as the owner when the state is added. */
struct Base_088fe028 {
    virtual ~Base_088fe028() { FUN_0891077c(this); }
    virtual void unk_slot2();
    Base_088fe028(int a, TextView n) : number(a), name(n), machine(0), unk_14(0) {}
    int number;
    TextView name;
    FigureMachine *machine;
    int unk_14;
};

/* A state of the figure's machine. */
struct FigureState : Base_088fe028 {
    FigureState(int a, TextView n) : Base_088fe028(a, n), done(0) {}
    bool done;                  /* its clip has run to the end */
};

struct Screen_088fe028 : FigureState {
    Screen_088fe028(int a, const TextView &n);
    virtual ~Screen_088fe028();
    Ref_088fe028 unk_1c[8];
    Ref_088fe028 unk_3c[7];
    RefPair_088fe028 unk_58;
};

struct Screen_088fedb0 : FigureState {
    Screen_088fedb0(int a, const TextView &n);
    virtual ~Screen_088fedb0();
    Ref_088fe028 unk_1c[4];
    Ref_088fe028 unk_2c;
    Ref_088fe028 unk_30;
    Ref_088fe028 unk_34;
    RefPair_088fe028 unk_38;
    char unk_40[24];
};

struct Screen_088ff684 : FigureState {
    Screen_088ff684(int a, const TextView &n);
    virtual ~Screen_088ff684();
    Ref_088fe028 unk_1c[2];
    Ref_088fe028 unk_24[1];
    RefPair_088fe028 unk_28;
    bool active;
    int unk_34, unk_38;
    float weight;
    V4 offset;
    bool enabled;
    int unk_54, unk_58;
    char unk_5c[4];
};

struct Screen_089005f0 : FigureState {
    Screen_089005f0(int a, const TextView &n);
    virtual ~Screen_089005f0();
    Ref_088fe028 unk_1c[9];
    Ref_088fe028 unk_40[8];
    RefPair_088fe028 unk_60;
};

#endif
