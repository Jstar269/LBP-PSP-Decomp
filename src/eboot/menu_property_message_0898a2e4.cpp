/* LBPMATCH module=EBOOT.BIN start=0x0898a2e4 end=0x0898a5dc symbol=FUN_0898a2e4 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b19, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#define CHOICE_DATA_DTOR_CALL
#include "lbp/property_0898a2e4.h"
#include "lbp/rd3d_modeobj.h"
#include "lbp/rd3d_slottable.h"

struct Menu_0898a2e4 : MessageSender {
    char pad_0c[0x10];
    int state;
    void *object;
};

extern Rd3dModeOwner *DAT_08be8510;
extern Rd3dSlotTable *DAT_08be8600;
extern int DAT_08bdbce8;
extern "C" void FUN_0881a520(Rd3dModeOwner *self, unsigned kind, unsigned value);
extern "C" void FUN_088120c8(Rd3dModeOwner *self, unsigned key);
extern "C" void FUN_089a78ec(void *object, const Property &property);
extern "C" int FUN_089e5380(Rd3dSlotTable *self, int slot);
extern "C" void FUN_0881bdf8(Rd3dModeOwner *self);

extern "C" int FUN_0898a2e4(Menu_0898a2e4 *self, const MessageHandle &message)
{
    Rd3dModeOwner *editor = DAT_08be8510;
    if (self->state == 4001) {
        switch (menuMessage(message)->id) {
        case 12000: {
            Property property;
            property = messageProperty(message);
            FUN_089a78ec(self->object, property);
            return 0;
        }
        case 11001: {
            ResourceChoice choice;
            choice = messageChoice(message);
            FUN_088120c8(editor, choice.source.key);
            return 0;
        }
        case 5001:
            FUN_0881a520(editor, messageNumber(message), 0);
            return 0;
        case 5018:
            FUN_0881a520(editor, 3, messageNumber(message));
            return 0;
        case 4016:
            return 0;
        }
    }
    if (menuMessage(message)->id == 4033) {
        self->send(MessageHandle(message));
        if (FUN_089e5380(DAT_08be8600, 1) >= DAT_08bdbce8)
            FUN_0881bdf8(editor);
        return 0;
    }
    return 1;
}
