/* LBPMATCH module=EBOOT.BIN start=0x088bdd30 end=0x088bdf90 symbol=FUN_088bdd30 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b14, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/owning_list.h"

/* Counted resources; clearing gives the references back. */
typedef OwningList<ObjRef, GameHeapNodes> List_088bdd30;
struct Page_088bdd30 {
    char unk_00[44];
    List_088bdd30 lists[2];
    List_088bdd30 list_3c;
    char unk_44[4];
    LockedDeleteRef *panels[4];
    char unk_58[56];
    LockedRef *unk_90;
    LockedRef *unk_94;
};

extern void *DAT_08bf03b8;
extern void *DAT_08bee560;
extern "C" void FUN_0896f07c(void *, int, void *);
extern "C" void FUN_08a2d0d0(void *);

inline void closePanel(LockedDeleteRef *&panel)
{
    if (panel) {
        FUN_0896f07c(DAT_08bf03b8, 5, panel);
        delete panel;
        panel = 0;
    }
}

inline void dropMessage(LockedRef *&slot)
{
    LockedRef *old = slot;
    slot = 0;
    releaseMessage(old);
}

/* Takes the panels off the screen and gives up what the page holds. */
extern "C" void FUN_088bdd30(Page_088bdd30 *self)
{
    closePanel(self->panels[3]);
    closePanel(self->panels[0]);
    closePanel(self->panels[1]);
    closePanel(self->panels[2]);
    for (int i = 0; i < 2; ++i)
        self->lists[i].clear();
    self->list_3c.clear();
    dropMessage(self->unk_90);
    dropMessage(self->unk_94);
    FUN_08a2d0d0(DAT_08bee560);
}
