/* LBPMATCH module=EBOOT.BIN start=0x0897a824 end=0x0897a878 symbol=FUN_0897a824 lang=c++ cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v03, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

struct Object_0897a824 {
    const void *vtable;
    void *child;                /* +0x04: FUN_0897a43c releases it */
    int unk_08;
    int unk_0c;
    V4 unk_10;
    float unk_20;
    float unk_24;
    int unk_28;
    float unk_2c;
    int unk_30;
    int unk_34;
};

extern "C" {
extern const int DAT_08bbd930[];
extern const float DAT_08bdbc40;
extern const float DAT_08bdbc2c;

void FUN_0897a824(Object_0897a824 *object)
{
    object->vtable = DAT_08bbd930;
    object->unk_10 = VFPU(vzero_q)();
    object->unk_20 = DAT_08bdbc40;
    object->unk_24 = DAT_08bdbc2c;
    object->unk_2c = 17.0f;
    object->child = 0;
    object->unk_08 = 0;
    object->unk_0c = 0;
    object->unk_28 = 0;
    object->unk_30 = 0;
    object->unk_34 = 0;
}
}
