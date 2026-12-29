/* LBPMATCH module=EBOOT.BIN start=0x089d20a8 end=0x089d222c symbol=FUN_089d20a8 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m17, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/resource_slot.h"
#include "lbp/screen_layout.h"

struct Size_089d20a8 { short x, y, width, height; };
struct LabelStyle { int unk_00[2]; float scale; };
struct Icon_089d20a8 : ListLink {
    int unk_08[2];
    int id;
    ResourceSlot resource;
};
extern "C" {
    float FUN_08b84224(float);
    void FUN_089694b0(void *);
    void FUN_089690c8(void *);
    void FUN_08977bb4(void *text, Size_089d20a8 *, void *lines, ListLink *icons, int);
}

/* Lays the text out for a size on the screen, and gets the pictures its icons need. */
extern "C" void FUN_089d20a8(ScreenLabel *self, Size_089d20a8 size)
{
    if (size.width != 0x7fff)
        size.width = (int)FUN_08b84224(size.width / self->style->scale);
    if (size.height != 0x7fff)
        size.height = (int)FUN_08b84224(size.height / self->style->scale);
    FUN_089694b0(self->lines);
    FUN_08977bb4(self->text, &size, self->lines, &self->icons, 1);
    FUN_089690c8(self->lines);
    for (ListLink *it = self->icons.next; it != &self->icons; it = it->next) {
        Icon_089d20a8 *icon = static_cast<Icon_089d20a8 *>(it);
        icon->resource = ResourceSlot(DAT_08be85fc->icons[icon->id]);
    }
    self->flags &= ~8;
}
