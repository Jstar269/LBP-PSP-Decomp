/* LBPMATCH module=EBOOT.BIN start=0x08a3286c end=0x08a32d3c symbol=FUN_08a3286c lang=c++ cc=gcc404xs-O3 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p19, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/path_hash.h"
#include "lbp/sound_part_08a31960.h"
#include "lbp/text_service_08a3239c.h"

/* What a sound part is made from. */
struct SoundDesc_08a3286c {
    char unk_00[116];
    float unk_74;
    unsigned short cue;
    int unk_7c;
    int mode;
    char unk_84[4];
    SoundName name;
};
/* A counted text; its bytes are at +8. */
struct Text_08a3286c {
    char unk_00[8];
    const SoundName *data;
    char unk_0c[12];
};
/* The resource manager's pointer, the static of an inline accessor. */
inline void *&resource_manager()
{
    static void *manager;
    return manager;
}
extern "C" {
void *FUN_08a9e838(int size);
void FUN_08a6b124(SoundOwner *self, int, const SoundDesc_08a3286c *desc, int, int);
void FUN_08a9c014(Text_08a3286c *text);
void FUN_08a9bff8(Text_08a3286c *text);
void FUN_088b8080(TextService *service, int bank, Text_08a3286c *text);
SlotResource *FUN_08aaaa80(void *manager, const TextView &name);
void FUN_08a321c4(SoundOwner *self, int bank);
}

static inline SoundPlayer *newSoundPlayer()
{
    SoundPlayer *player = static_cast<SoundPlayer *>(FUN_08a9e838(sizeof *player));
    player->bank = 0;
    player->unk_04 = 0;
    player->unk_08 = 0;
    player->unk_0c = 0;
    player->unk_10 = 0;
    player->unk_14 = 0;
    player->unk_18 = 0;
    player->unk_1c = 0;
    player->unk_20 = 0;
    player->unk_24 = 0;
    player->unk_2c = 0;
    player->unk_28 = 79;
    return player;
}

extern "C" void FUN_08a3286c(SoundOwner *self, int id, const SoundDesc_08a3286c *desc, const ResourceSlot *resource)
{
    FUN_08a6b124(self, id, desc, 1, 0);
    self->vtable = DAT_08bc3e60;
    self->handle = 0;
    self->unk_250 = 1;
    ResourceSlot &source = reinterpret_cast<ResourceSlot &>(self->source);
    source.ptr = 0;
    self->unk_25c = 0;
    self->unk_260 = 1;
    self->unk_264 = 0;
    self->unk_265 = 0;
    self->unk_2c8 = 0;
    self->buffer = newSoundPlayer();
    self->cue = desc->cue;
    self->unk_268 = desc->unk_74;
    self->unk_270 = desc->unk_7c;
    self->mode = desc->mode;
    if (resource->ptr) {
        source = ResourceSlot(*resource);
        TextServiceProvider *provider = &FUN_089ecaa8()->provider;
        TextServicePair original = provider->service();
        TextServicePair copy(original);
        Text_08a3286c text;
        FUN_08a9c014(&text);
        FUN_088b8080(copy.service, self->source->unk_04, &text);
        self->name = *text.data;
        FUN_08a9bff8(&text);
        FUN_0880b3c0(&copy);
        original.release();
    } else {
        self->name = desc->name;
        source = ResourceSlot(FUN_08aaaa80(resource_manager(), self->name.text));
    }
    static_cast<SoundPlayer *>(self->buffer)->bank = soundBank(self);
    FUN_08a321c4(self, self->source->unk_04);
}

// near miss, NOT exact: 274/308 words; 189 differ.
// What differs: retail copies the four cue members strictly one by one and has the doubled name loops; ours reorders them.
// near miss from lane ad1229-p19 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 274 words differed in the lane
