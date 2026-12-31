/* LBPMATCH module=EBOOT.BIN start=0x08984108 end=0x089842d8 symbol=FUN_08984108 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b19, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
extern "C" {
#include "lbp/visual_types.h"
}
#include "lbp/menu_panel_08984108.h"
#include "lbp/message_handle.h"

/* A path of a sound bank, its hash, and the number of the text that names it. */
struct VoiceBank {
    const char *path;
    int hash;
    int text;
};

/* The group that lets only one entry of a list be chosen, 20 bytes. */
struct ChoiceGroup {
    int unk_04[4];

    ChoiceGroup();
    virtual ~ChoiceGroup();
};
struct VoiceGroup : ChoiceGroup {
    VoiceGroup() {}
    virtual ~VoiceGroup();
};

extern VoiceBank DAT_08bf061c[];
extern "C" void FUN_089de28c(MenuListWidget *list, ChoiceGroup *group);
extern "C" MessageHandle FUN_08981e68(int id, const int &number);
extern "C" MenuWidget *FUN_089829a0(int text, const MessageHandle &message, int width, int unk_3, bool unk_4);
extern "C" void FUN_089dcf3c(ChoiceGroup *group, unsigned number, MenuWidget *item);

/* Fills the panel with the list of the 81 voices, one entry a bank. */
extern "C" void FUN_08984108(MenuPanel *self)
{
    self->choices.init(3, 1);
    int width = DAT_08be85fc->secondary->data->params->unk_00;
    MenuListWidget *list = FUN_0898124c();
    ChoiceGroup *group = new VoiceGroup;
    FUN_089de28c(list, group);
    self->choices.set(3, list);
    for (unsigned i = 0; i != 81; ++i) {
        const VoiceBank &bank = DAT_08bf061c[i];
        MenuWidget *item = FUN_089829a0(bank.text, FUN_08981e68(5016, i), width, -1, false);
        FUN_089dcf3c(group, i, item);
        FUN_089d9260(list, item);
    }
    FUN_08983c80(self, FUN_08982774(self, 133, list, true, 0));
}
