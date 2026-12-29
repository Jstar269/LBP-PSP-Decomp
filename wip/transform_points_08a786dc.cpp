/* LBPMATCH module=EBOOT.BIN start=0x08a786dc end=0x08a787d4 symbol=FUN_08a786dc lang=c++ cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v12, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"

struct Place_08a786dc {
    char unk_00[48];
    M4 m;
};

struct Object_08a786dc {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual Place_08a786dc *slot37();
    char unk_04[24844];
    V4 local[5];
    V4 world[5];
};

static inline V4 transform(const Place_08a786dc *place, const V4 &point)
{
    M4 m = place->m;
    V4 r = VFPU(vhtfm4_q)(m, point);
    return r;
}

extern "C" void FUN_08a786dc(Object_08a786dc *self)
{
    self->world[0] = transform(self->slot37(), self->local[0]);
    self->world[1] = transform(self->slot37(), self->local[1]);
    self->world[2] = transform(self->slot37(), self->local[2]);
    self->world[3] = transform(self->slot37(), self->local[3]);
    self->world[4] = transform(self->slot37(), self->local[4]);
}
//
// The point is loaded second where retail loads it after all four matrix rows, and one address is in v0 where retail has a1. -O2 is nearer than -Os (37 words).
// near miss from lane ad1229-v12 (unreviewed)
