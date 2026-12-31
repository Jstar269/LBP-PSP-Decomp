/* LBPMATCH module=EBOOT.BIN start=0x089cae80 end=0x089caffc symbol=FUN_089cae80 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m17, Claude Code, claude-opus-5-6); revised in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/app_frame.h"
#include "lbp/text_concat.h"

struct UndoHistory;
struct PathSource_089cae80;
struct Page_089cae80 {
    char unk_00[30];
    bool waiting;
    char unk_1f;
    bool busy;
};
extern PathSource_089cae80 *DAT_08beecb4;
extern "C" {
    App *FUN_089ecaa8();
    bool FUN_08839aec(UndoHistory *);
    unsigned FUN_08839a4c(UndoHistory *);
    void FUN_088d4ae0(PathSource_089cae80 *, Text *, int);
    void FUN_0883f838(UndoHistory *, Text, Text, Text);
    void FUN_089742dc(Page_089cae80 *, float);
}

/* Once the application's object at +0x1b4 is ready, gives it three paths. */
extern "C" void FUN_089cae80(Page_089cae80 *self, float elapsed)
{
    if (self->waiting && FUN_08839aec(FUN_089ecaa8()->unk_1b4) && !FUN_08839a4c(FUN_089ecaa8()->unk_1b4)) {
        PathSource_089cae80 *source = DAT_08beecb4;
        Text first;
        FUN_088d4ae0(source, &first, 0);
        Text second;
        FUN_088d4ae0(source, &second, 1);
        Text third;
        FUN_088d4ae0(source, &third, 2);
        FUN_0883f838(FUN_089ecaa8()->unk_1b4, first, second, third);
        self->waiting = false;
        self->busy = false;
    }
    FUN_089742dc(self, elapsed);
}
