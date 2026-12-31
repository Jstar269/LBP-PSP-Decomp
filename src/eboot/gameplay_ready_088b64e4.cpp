/* LBPMATCH module=EBOOT.BIN start=0x088b64e4 end=0x088b66c4 symbol=FUN_088b64e4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b14, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/gameplay_state_088b64e4.h"
#include "lbp/rd4d_obj_a96c.h"

struct Label_088b64e4;
struct Item_088b64e4;
struct PageLabels_088b64e4 {
    char unk_00[120];
    Label_088b64e4 **labels;
    short base;

    Label_088b64e4 *label(int i) { return labels[i - base]; }
};
struct Page_088b64e4 {
    char unk_00[20];
    PageLabels_088b64e4 *labels;
};

extern bool DAT_08bee541;
extern bool DAT_08bec4a8;

extern "C" {
    bool FUN_0896f964(Dat08bf03b8 *);
    bool FUN_0896f3c0(Dat08bf03b8 *);
    int FUN_0896f800(Dat08bf03b8 *);
    Rd4dObjA96c *FUN_0895a96c();
    int FUN_08959524(Rd4dObjA96c *);
    int FUN_08841554(void *);
    void *FUN_0896f074(Dat08bf03b8 *);
    Page_088b64e4 *FUN_08974aa4(void *, int id);
    Item_088b64e4 *FUN_089de448(Label_088b64e4 *, int index);
    void FUN_089de5c8(Label_088b64e4 *, Item_088b64e4 *);
}

/* Opens screen 2 of channel 2 when nothing keeps it back and passes item 1 of the label 4 of page 12 on to 0x089de5c8; tells
   whether the state can go on. */
extern "C" bool FUN_088b64e4(GameplayState *self)
{
    if (self->closing && !FUN_0896f964(DAT_08bf03b8)) {
        self->ready = true;
        self->closing = false;
    } else if (!self->ready && !self->unk_e6 && self->delay <= 0.0f && !FUN_0895a96c()->unk_50 && !FUN_08959524(FUN_0895a96c())
        && FUN_08841554(DAT_08bedb54) && DAT_08bee541 && !FUN_0896f964(DAT_08bf03b8)) {
        Dat08bf03b8 *screens = DAT_08bf03b8;
        if (FUN_0896f3c0(screens) && FUN_0896f800(screens) == 2 && !FUN_0896eebc(DAT_08bf03b8, 2, 2)) {
            DAT_08bec4a8 = false;
            self->ready = true;
        } else if (!FUN_0896eebc(DAT_08bf03b8, 2, 2)) {
            FUN_08a50fbc();
            if (DAT_08bf7304)
                FUN_08a7e614(DAT_08bf7304, 0, 0);
            FUN_08970494(DAT_08bf03b8, 2, 2);
            DAT_08bf03b8->unk_8c = false;
            Label_088b64e4 *label = FUN_08974aa4(FUN_0896f074(DAT_08bf03b8), 12)->labels->label(4);
            FUN_089de5c8(label, FUN_089de448(label, 1));
        }
    }
    return self->ready;
}
