/* LBPMATCH module=EBOOT.BIN start=0x089e0d78 end=0x089e0f18 symbol=FUN_089e0d78 lang=c++ cc=gcc404u-Os rodata=0x08bc1c98 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v19, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

#include "lbp/ui_widget_089ccd68.h"

struct Alignment_089e0d78 : UiWidget {
    UiWidget *child;
    unsigned mode;
};

extern "C" void FUN_089e0d78(Alignment_089e0d78 *owner)
{
    switch (owner->mode) {
    case 0:
    case 3:
        owner->child->place_at(owner->bounds.x, owner->bounds.y + (owner->bounds.height - owner->child->bounds.height) / 2);
        break;
    case 4:
        owner->child->place_at(owner->bounds.x + (owner->bounds.width - owner->child->bounds.width) / 2, owner->bounds.y);
        break;
    case 1:
    case 5:
        owner->child->place_at(owner->bounds.x + (owner->bounds.width - owner->child->bounds.width) / 2,
                        owner->bounds.y + (owner->bounds.height - owner->child->bounds.height) / 2);
        break;
    }
}
