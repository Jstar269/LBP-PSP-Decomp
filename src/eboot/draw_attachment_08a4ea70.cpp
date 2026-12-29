/* LBPMATCH module=EBOOT.BIN start=0x08a4ea70 end=0x08a4eb70 symbol=FUN_08a4ea70 lang=c++ cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v12, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/matrix_rows_08960058.h"
#include "lbp/rd4a_gecmd.h"

struct Link_08a4ea70 {
    int unk_00, id;
};

struct Object_08a4ea70 {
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
    virtual MatrixRows slot21();
    char unk_04[784];
    int id;
    Link_08a4ea70 *link;
    char unk_31c[52];
    V4 offset;
    char unk_360[8];
    unsigned char shown;
    bool isLinked() const { return (id == -1 && !link) || (link && link->id == id); }
};

extern "C" {
void FUN_08a6affc(Object_08a4ea70 *);
void FUN_08980e44(unsigned char red, unsigned char green, unsigned char blue, unsigned char alpha, V4 from, V4 to);
}

extern "C" void FUN_08a4ea70(Object_08a4ea70 *self)
{
    if (cmdListSpace(DAT_08bdc188) > 0x6000) {
        FUN_08a6affc(self);
        if (self->shown == 1 && self->isLinked()) {
            V4 offset = self->offset;
            V4 from = self->slot21().position();
            V4 to = self->slot21().position();
            FUN_08980e44(0, 192, 255, 255, from, VFPU(vadd_q)(to, offset));
        }
    }
}
