/* LBPMATCH module=EBOOT.BIN start=0x08905ee0 end=0x08906050 symbol=_ZN8NamedCueC1EjjRK12ResourceSlotjjj lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m09, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/sound_cue_089058dc.h"
#include "lbp/text_concat.h"

struct ResourceManager;
inline ResourceManager *&resource_manager() { static ResourceManager *manager; return manager; }

extern "C" {
    SlotResource *FUN_08aaa70c(ResourceManager *, const unsigned &);
    SharedRef FUN_08a1f6f0(const struct FoundResource &);
}

/* A held resource, counted before it is stored. */
struct FoundResource {
    SlotResource *ptr;

    FoundResource(SlotResource *found)
    {
        if (found)
            found->retain();
        ptr = found;
    }
    ~FoundResource()
    {
        if (ptr)
            FUN_088050b8(ptr);
    }
};

/* The shared object comes from the resource the cue's name leads to. */
NamedCue::NamedCue(unsigned a, unsigned b, const ResourceSlot &from, unsigned c, unsigned d, unsigned e)
    : words(a, b, c, d, e), sound(from.ptr)
{
    unsigned name = words.name;
    FUN_08a9d390(name);
    FoundResource found(FUN_08aaa70c(resource_manager(), name));
    shared = FUN_08a1f6f0(found);
}
