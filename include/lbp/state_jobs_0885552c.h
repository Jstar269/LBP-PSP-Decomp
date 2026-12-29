#ifndef LBP_STATE_JOBS_0885552C_H
#define LBP_STATE_JOBS_0885552C_H
/* The two jobs checked by the state transitions around 0x0885552c. */
#include "lbp/rd3c_stateful.h"
#include "lbp/done_flag_08864658.h"
struct SubJob_0885552c : DoneFlag_08864658 {
    char pad_0c[196];
    int status() const { return state; }
};
struct Jobs_0885552c : Stateful {
    int unk_cc;
    bool enabled;
    SubJob_0885552c first, second;
    char pad_274[20];
    void *unk_288;
};
#endif
