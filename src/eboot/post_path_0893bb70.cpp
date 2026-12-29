/* LBPMATCH module=EBOOT.BIN start=0x0893bb70 end=0x0893bcc8 symbol=FUN_0893bb70 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22uc, GPT-6.3 Astra), after src/eboot/copy_result_08864b30.cpp; exact match verified; names and types await human review. */
#include "lbp/profile_save_task.h"
struct Owner_0893bb70 {
    char unk_00[644];
    int active;
    TextView key;
};
extern "C" void FUN_08875020(TaskRef *);
extern "C" void FUN_08a9c6b0(TextView *, int);

extern "C" void FUN_0893bb70(Owner_0893bb70 *owner)
{
    if (owner->active) {
        TaskRef task;
        FUN_08875020(&task);
        TextView key = owner->key;
        FUN_08942958(task.p, key);
        FUN_0892edf4(DAT_08bedb18, TaskRef(task), 13, 12);
    }
    owner->active = 0;
    FUN_08a9c6b0(&owner->key, 1);
}
