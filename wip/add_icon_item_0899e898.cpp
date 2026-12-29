/* LBPMATCH module=EBOOT.BIN start=0x0899e898 end=0x0899e9a8 symbol=FUN_0899e898 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m17, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/resource_slot.h"

struct Icon_0899e898 {
    char unk_00[40];
    short left, top, right, bottom;
    int unk_30;
};
struct IconTable_0899e898 {
    SlotResource *items[1];
    SlotResource *&operator[](int index) { return items[index]; }
};
struct Texts_0899e898 {
    int unk_00[3];
    IconTable_0899e898 icons;
};
struct List_0899e898;
extern Texts_0899e898 *DAT_08be85fc;
extern "C" {
    void *FUN_08a9e838(unsigned);
    void FUN_089ce064(Icon_0899e898 *, const ResourceSlot &);
    const unsigned short *FUN_08970dbc(Texts_0899e898 *, int);
    void FUN_0899e6bc(List_0899e898 *, Icon_0899e898 *, int, const unsigned short *, int);
}
inline Icon_0899e898 *make_icon(ResourceSlot resource)
{
    Icon_0899e898 *icon = static_cast<Icon_0899e898 *>(FUN_08a9e838(sizeof(Icon_0899e898)));
    FUN_089ce064(icon, resource);
    return icon;
}

/* Adds an item with one of the shared icons and a text. */
extern "C" void FUN_0899e898(List_0899e898 *list, int icon_id, int event, int text, int option, bool natural_size)
{
    Icon_0899e898 *icon = make_icon(DAT_08be85fc->icons[icon_id]);
    if (natural_size) {
        icon->left = 0x7fff;
        icon->top = 0x7fff;
        icon->right = 0;
        icon->bottom = 0;
    }
    FUN_0899e6bc(list, icon, event, FUN_08970dbc(DAT_08be85fc, text), option);
}
// near miss: 27 words in place, 2 instructions aligned with the stores in another order: retail loads the text table in the delay slot of the call of
// 0x08970dbc, behind the block for natural_size; here the load stands before the branch.
// Ruled out: accessor functions, a local for the caption, the order of the four size stores (retail: left, bottom, right, top).
// near miss from lane ad1227-m17 (unreviewed)
