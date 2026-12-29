/* LBPMATCH module=EBOOT.BIN start=0x08a22140 end=0x08a22230 symbol=FUN_08a22140 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m19, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/resource_slot.h"

struct Settings_08a22140 {
    int count;
    unsigned char unk_04;
    float unk_08, unk_0c, unk_10, unk_14, unk_18;
    int unk_1c;
    unsigned char unk_20;

    Settings_08a22140() {}
    Settings_08a22140(const Settings_08a22140 &other)
        : count(other.count), unk_04(other.unk_04), unk_08(other.unk_08), unk_0c(other.unk_0c), unk_10(other.unk_10),
          unk_14(other.unk_14), unk_18(other.unk_18), unk_1c(other.unk_1c), unk_20(other.unk_20)
    {
    }
};
struct Source_08a22140 {
    Settings_08a22140 settings;
    int unk_24;
    ResourceSlot resource;

    Source_08a22140 &operator=(const Source_08a22140 &other)
    {
        settings = Settings_08a22140(other.settings);
        unk_24 = other.unk_24;
        resource = other.resource;
        return *this;
    }
};
struct Emitter_08a22140 {
    void *entries;
    char unk_04[28];
    int unk_20;
    unsigned char active;
    char unk_25[3];
    Source_08a22140 source;
};
extern "C" void *FUN_08a9e4a4(int size, int, int);

extern "C" void FUN_08a22140(Emitter_08a22140 *self, const Source_08a22140 *source)
{
    self->source = *source;
    self->unk_20 = self->source.unk_24;
    self->entries = FUN_08a9e4a4(self->source.settings.count * 32, 0, 0);
    self->active = 1;
}
// Differs in 77 words (77/60): retail behaves as if the struct-copy accesses alias everything; a trial with -fno-strict-aliasing came within 4 to 8 instructions, but that option is not a profile of this unit.
// near miss from lane ad1227-m19 (unreviewed)
