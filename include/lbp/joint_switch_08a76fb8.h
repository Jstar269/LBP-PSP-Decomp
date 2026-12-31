#ifndef LBP_JOINT_SWITCH_08A76FB8_H
#define LBP_JOINT_SWITCH_08A76FB8_H
/* Both joint switches wake the old pair before installing a new constraint. */
#include "lbp/joint_08a0bf88.h"
#include "lbp/joint_pulse_08a0d7c0.h"

struct SwitchOwner_08a76fb8 {
    char pad_00[400];
    Joint_08bc3148 *joint;
};
extern "C" {
    void FUN_08a0a254(Joint *);
    void FUN_08a3ff7c(SwitchOwner_08a76fb8 *, void *);
    void FUN_08a0b4bc(void *);
}
#endif
