/* LBPMATCH module=EBOOT.BIN start=0x08857fd4 end=0x08858108 symbol=FUN_08857fd4 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p13, Codex, gpt-6.3-astra); MATCH-PENDING matching idiom: volatile request state (separate address add); exact match verified; names and types await human review. */
#include "lbp/done_flag_08864658.h"
#include "lbp/request_tree_owners.h"

struct Source_08857fd4 : LockedRef {
    char pad_08[16];
    void *digest;
};
struct Result_08857fd4 : PostedRef {
    char pad_08[40];
    RequestHandle source;
};
/* LevelTransfer (units/level_transfer_08857684.h) with the state word of its request. */
typedef TransferQueue<DoneFlag_08864658> Transfer_08857fd4;
extern void *DAT_08bedba4;
extern "C" {
    int snprintf(char *, unsigned, const char *, ...);
    void FUN_08878ab8(void *, char *);
    void FUN_0887c328(void *, DoneFlag_08864658 *);
    unsigned FUN_08882934();
    unsigned FUN_08882940();
    void FUN_08882724();
    RequestHandle FUN_0885cacc(DoneFlag_08864658 *);
    void FUN_08857bdc(Transfer_08857fd4 *, const RequestHandle &);
}

extern "C" void FUN_08857fd4(Transfer_08857fd4 *owner)
{
    char digest[41], url[256];
    FUN_08878ab8(static_cast<Source_08857fd4 *>(owner->owner.item)->digest, digest);
    snprintf(url, sizeof(url), "%s/r/%s", FUN_08887624(), digest);
    DoneFlag_08864658 &job = owner->request;
    FUN_0885d244(&job, url);
    FUN_0887c328(DAT_08bedba4, &job);
    if (job.state != 6) {
        owner->unk_c8 = 7;
    } else if (FUN_08882934() > FUN_08882940()) {
        FUN_08882724();
        owner->unk_c8 = 7;
    } else {
        {
            RequestHandle result = FUN_0885cacc(&job);
            FUN_08857bdc(owner, static_cast<Result_08857fd4 *>(result.p)->source);
        }
        owner->unk_c8 = 2;
    }
}
