/* LBPMATCH module=EBOOT.BIN start=0x08a32df8 end=0x08a32ef8 symbol=FUN_08a32df8 lang=c++ cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v12, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/matrix_rows_08960058.h"
#include "lbp/resource_slot.h"

struct SoundBank_08a32df8;
struct SoundManager_08a32df8;

struct SoundData_08a32df8 {
    char unk_00[12];
    SoundBank_08a32df8 *bank;
};

struct Source_08a32df8 {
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
    char unk_04[584];
    int playing;
    char unk_250[4];
    SlotResource *sound;
    char unk_258[20];
    unsigned short cue;
    int unk_270;
};

extern "C" {
int FUN_08a32d3c(Source_08a32df8 *);
int FUN_08ac9854(SoundBank_08a32df8 *, int cue);
int FUN_08ac980c(int);
SoundManager_08a32df8 *FUN_08914a7c();
int FUN_08915a18(SoundManager_08a32df8 *, const ResourceSlot &, V4 position, int cue, int);
}

extern "C" void FUN_08a32df8(Source_08a32df8 *self)
{
    V4 position = self->slot21().position();
    if (FUN_08a32d3c(self)
        && !FUN_08ac9854(static_cast<SoundData_08a32df8 *>(self->sound->payload)->bank, self->cue)
        && !FUN_08ac980c(self->playing))
        FUN_08915a18(FUN_08914a7c(), ResourceSlot(self->sound), position, self->cue, self->unk_270);
}
