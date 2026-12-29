/* LBPMATCH module=EBOOT.BIN start=0x0895cba8 end=0x0895cce4 symbol=FUN_0895cba8 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m17, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/message_handle.h"
#include "lbp/rd2b_flagsobj.h"
#include "lbp/rd4b_dat08bf03b8.h"

struct App;
struct Pad_0895cba8 {
    int unk_00;
    unsigned held;
    unsigned previous;
    char unk_0c[176];
    int accept;

    unsigned pressed() const { return ~previous & held; }
};
struct ShowMessage_0895cba8 : RefCounted {
    char unk_08[4];
    int picture;
};
struct Pictures_0895cba8;
extern Dat08bf03b8 *DAT_08bf03b8;
extern "C" {
    FlagsObject *FUN_0895a96c();
    App *FUN_089ecaa8();
    Pad_0895cba8 *FUN_089ea97c();
    void FUN_0895b95c(FlagsObject *, int, int);
    void FUN_0895ad70(FlagsObject *, bool);
    void FUN_0895cacc(Pictures_0895cba8 *, int);
    MessageHandle FUN_0896fea8(Dat08bf03b8 *, int);
}

/* While a picture is shown, its buttons; otherwise the message that asks for the next one. */
extern "C" void FUN_0895cba8(Pictures_0895cba8 *self, bool input)
{
    if (DAT_08bf03b8->unk_88)
        return;
    if (FUN_0895a96c()->unk_50 && input) {
        FUN_089ecaa8();
        Pad_0895cba8 *pad = FUN_089ea97c();
        unsigned pressed = pad->pressed();
        if (pressed & (1 << pad->accept))
            FUN_0895b95c(FUN_0895a96c(), 0, 0);
        else if (pressed & 0x800)
            FUN_0895ad70(FUN_0895a96c(), true);
        else if (pressed & 0x400)
            FUN_0895ad70(FUN_0895a96c(), false);
    } else {
        MessageHandle message = FUN_0896fea8(DAT_08bf03b8, 30000);
        if (message.message)
            FUN_0895cacc(self, static_cast<ShowMessage_0895cba8 *>(message.message)->picture);
    }
}
