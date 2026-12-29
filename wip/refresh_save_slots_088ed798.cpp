/* LBPMATCH module=EBOOT.BIN start=0x088ed798 end=0x088edab8 symbol=FUN_088ed798 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b16, Claude Code, claude-opus-5-6); near miss, NOT exact (98 words differ in place, 8 words short); names and types await human review. */
// Retail puts the read of the record and the test of its name behind the end of the function; ours keeps source order.
// Ruled out: conditions computed into a bool first, labels set through a local text.
/* Rebuilds the menu of the other slots when the chosen slot or the name of any slot has changed. */
extern "C" {
#include "lbp/caption_slots.h"
}

struct SlotRecord_088ed798 {
    char name[288];
    int kind; /* +0x120 */
    int unk_124[2];
};

struct MenuGroups_088ed798 {
    MenuGroup **data;
    short first;
    short count;
};

struct Panel_088ed798 {
    int unk_00[12];
    CaptionSlots labels; /* +0x30 */
    int unk_38[16];
    MenuGroups_088ed798 groups; /* +0x78 */

    ScreenLabel *label(int i) { return labels.data[i - labels.first]; }
    MenuGroup *group(int i) { return groups.data[i - groups.first]; }
};

struct Page_088ed798 {
    int unk_00[5];
    Panel_088ed798 *panel; /* +0x14 */
};

struct NameHashes_088ed798 {
    unsigned *first;
    unsigned *last;
    unsigned *limit;

    unsigned size() const { return last - first; }
    unsigned &operator[](unsigned i) { return first[i]; }
};

struct SlotMenu_088ed798 {
    int unk_00[163];
    NameHashes_088ed798 hashes; /* +0x28c */
    int unk_298[5];
    int kind;                   /* +0x2ac */
};

struct CaptionText_088ed798 : CaptionInit {
    CaptionText_088ed798(const unsigned short *text) { FUN_0897633c(this, text); }
    ~CaptionText_088ed798() { FUN_088cc71c(&owner); }
};

struct Root_088ed798;
struct Screen_088ed798;

extern "C" {
    extern bool DAT_08bee254;
    extern unsigned DAT_08bdb364;
    extern Screen_088ed798 *DAT_08bf03b8;
    void *FUN_088a1444();
    unsigned FUN_088a1458(void *self);
    unsigned FUN_08aee0b8();
    void FUN_08aee1bc(const unsigned *slot, SlotRecord_088ed798 *record);
    unsigned FUN_08adbd60(const char *text);
    Root_088ed798 *FUN_0896f06c(Screen_088ed798 *screen);
    Page_088ed798 *FUN_08974aa4(Root_088ed798 *root, int index);
    const unsigned short *FUN_08970dbc(CaptionResources *resources, int id);
    void FUN_089d8814(MenuGroup *group);
    void FUN_089d299c(ScreenLabel *label, int width, int unk, int wrap);
    MenuItem *FUN_089b091c(const SlotRecord_088ed798 *record, unsigned slot);
}

inline bool slotsChanged(SlotMenu_088ed798 *self)
{
    unsigned chosen = FUN_088a1458(FUN_088a1444());
    if (chosen != DAT_08bdb364 && chosen != 0xffffffffu) {
        DAT_08bdb364 = chosen;
        return true;
    }
    if (chosen == 0xffffffffu)
        DAT_08bdb364 = chosen;
    for (unsigned i = 0; i < self->hashes.size(); ++i) {
        if (FUN_08aee0b8() != i) {
            SlotRecord_088ed798 record;
            FUN_08aee1bc(&i, &record);
            if (FUN_08adbd60(record.name) != self->hashes[i])
                return true;
        }
    }
    return false;
}

inline void setLabel(ScreenLabel *label, const CaptionText_088ed798 &text) { FUN_089d1dfc(label, &text, 0); }

extern "C" void FUN_088ed798(SlotMenu_088ed798 *self)
{
    if (DAT_08bee254 && slotsChanged(self)) {
        Panel_088ed798 *panel = FUN_08974aa4(FUN_0896f06c(DAT_08bf03b8), 74)->panel;
        MenuGroup *group = panel->group(5);
        FUN_089d8814(group);
        ScreenLabel *label = panel->label(18);
        setLabel(label, CaptionText_088ed798(FUN_08970dbc(DAT_08be85fc, 875)));
        for (unsigned i = 0; i < self->hashes.size(); ++i) {
            bool listed = FUN_08aee0b8() != i && i != DAT_08bdb364;
            if (listed) {
                SlotRecord_088ed798 record;
                FUN_08aee1bc(&i, &record);
                self->hashes[i] = FUN_08adbd60(record.name);
                bool other = record.kind != 0 && self->kind != record.kind;
                if (other && record.name[0]) {
                    FUN_089d9260(group, FUN_089b091c(&record, i));
                    if (self->kind == 1)
                        setLabel(label, CaptionText_088ed798(FUN_08970dbc(DAT_08be85fc, 855)));
                    else if (self->kind == 2)
                        setLabel(label, CaptionText_088ed798(FUN_08970dbc(DAT_08be85fc, 854)));
                }
            }
        }
        FUN_089d299c(label, 160, 0, 0);
        FUN_089d856c(group, 3);
    }
}
// near miss from lane ad1227-b16 (unreviewed)
