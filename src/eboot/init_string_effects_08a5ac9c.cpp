/* LBPMATCH module=EBOOT.BIN start=0x08a5ac9c end=0x08a5aef4 symbol=FUN_08a5ac9c lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p14, Codex, gpt-6.3-astra, revised by Claude Code, claude-opus-5-6); exact match verified; MATCH-PENDING matching idiom: the unused packed member of the colour union (the four bytes are put together in one register); names and types await human review. */
#include "lbp/resource_slot.h"

inline void *&resource_manager()
{
    static void *manager;
    return manager;
}

union Color_08a5ac9c {
    struct { unsigned char red, green, blue, alpha; };
    unsigned packed;
    Color_08a5ac9c() : red(255), green(255), blue(255), alpha(255) {}
};
struct Settings_08a5ac9c {
    int count;
    bool unk_04;
    float unk_08, unk_0c, unk_10, unk_14, unk_18, unk_1c;
    bool unk_20;
    Color_08a5ac9c color;
    ResourceSlot texture;
};
struct StringEffect_08a5ac9c {
    char pad_00[96];
};
struct Effects_08a5ac9c {
    char pad_00[368];
    StringEffect_08a5ac9c frontEnd, popit;
};
extern "C" void FUN_08a22140(StringEffect_08a5ac9c *, const Settings_08a5ac9c &);

extern "C" void FUN_08a5ac9c(Effects_08a5ac9c *self)
{
    Settings_08a5ac9c settings;
    settings.count = 20;
    settings.unk_04 = true;
    settings.unk_08 = -0.01f;
    settings.unk_0c = 0.8f;
    settings.unk_10 = 0.25f;
    settings.unk_14 = 10.0f;
    settings.unk_18 = 0.075f;
    settings.unk_1c = 0;
    settings.unk_20 = false;
    settings.color = Color_08a5ac9c();
    settings.texture = FUN_08aaab30(resource_manager(), "Textures/Effects/frontend_string.mip");
    FUN_08a22140(&self->frontEnd, settings);

    settings.count = 20;
    settings.unk_04 = true;
    settings.unk_08 = 0;
    settings.unk_0c = 0.9f;
    settings.unk_10 = 0.05f;
    settings.unk_14 = 10.0f;
    settings.unk_18 = 0.03f;
    settings.unk_1c = 0;
    settings.unk_20 = false;
    settings.color = Color_08a5ac9c();
    settings.texture = FUN_08aaab30(resource_manager(), "Textures/Effects/popit_string.mip");
    FUN_08a22140(&self->popit, settings);
}
