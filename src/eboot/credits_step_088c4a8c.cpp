/* LBPMATCH module=EBOOT.BIN start=0x088c4a8c end=0x088c4c78 symbol=FUN_088c4a8c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b14, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/text_concat.h"
#include "lbp/rd4d_obj_a96c.h"

struct PathRecord_088c4a8c {
    int unk_00;
    char first_path[7964];
    int unk_1f20;
    char second_path[1];
};
struct RecordHolder_088c4a8c {
    int unk_00;
    PathRecord_088c4a8c *record;
};

extern bool DAT_08bee64c;       /* the first path is next */
extern bool DAT_08bee64d;       /* the credits level is next */
extern bool DAT_08bee66c;       /* 0x0895b5e4 has run */
extern void *DAT_08bedb54;
extern RecordHolder_088c4a8c *DAT_08befcac;
extern "C" {
    Rd4dObjA96c *FUN_0895a96c();
    void FUN_0895b7f0(Rd4dObjA96c *);
    bool FUN_0884224c(void *, int);
    void *FUN_089ecaa8();
    void FUN_089eb8ec(void *);
    void FUN_088c48b8(void *);
    void FUN_08a232f8(unsigned colour);
    int FUN_08959524(Rd4dObjA96c *);
    void FUN_089597a8(Rd4dObjA96c *, const Text &, bool, int, int, int, int);
    void FUN_089f1a64(int);
    int FUN_089f19c0(int);
    void FUN_0895b5e4(Rd4dObjA96c *);
}

inline bool isIdle(Rd4dObjA96c *service)
{
    return !service->unk_50 && !FUN_08959524(service) && service->head.next == &service->head;
}

/* Starts the credits level, or queues one of the record's two paths once nothing is queued any more. */
extern "C" void FUN_088c4a8c(void *self)
{
    if (DAT_08bee64d) {
        FUN_0895b7f0(FUN_0895a96c());
        if (FUN_0884224c(DAT_08bedb54, 4))
            FUN_089eb8ec(FUN_089ecaa8());
        else
            FUN_088c48b8(self);
    } else if (DAT_08bee64c) {
        FUN_08a232f8(0xff0f0f0f);
        if (isIdle(FUN_0895a96c())) {
            PathRecord_088c4a8c *record = DAT_08befcac->record;
            FUN_089597a8(FUN_0895a96c(), Text(record->first_path), record->unk_00 != 0, 0, 0, 0, 0);
        }
    } else {
        Rd4dObjA96c *service = FUN_0895a96c();
        if (!DAT_08bee66c) {
            FUN_089f1a64(7);
            FUN_0895b5e4(FUN_0895a96c());
            FUN_089f19c0(7);
            DAT_08bee66c = true;
        } else if (!DAT_08bee64c && isIdle(service)) {
            PathRecord_088c4a8c *record = DAT_08befcac->record;
            FUN_089597a8(FUN_0895a96c(), Text(record->second_path), record->unk_1f20 != 0, 0, 0, 1, 0);
        }
    }
}
