/* LBPMATCH module=EBOOT.BIN start=0x089045c0 end=0x089046bc symbol=FUN_089045c0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m09, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/path_hash.h"
#include "lbp/resource_slot.h"

struct TextPayload_089045c0 {
    char unk_00[64];
    const char *text;
};
struct TextResource : SlotResource {
    const char *text() const { return static_cast<TextPayload_089045c0 *>(payload)->text; }
};
struct Counted_0890451c;
extern "C" void FUN_0890451c(Counted_0890451c **);

struct Played_0899e3ac {
    ResourceSlot sound;
    int index;
    Counted_0890451c *counted;

    Played_0899e3ac() : sound(0), index(-1), counted(0) {}
    ~Played_0899e3ac() { FUN_0890451c(&counted); }
};

struct Receiver_0890629c;
struct Request_089045c0 {
    int unk_00[2];
    SlotResource *text;
    int unk_0c[2];
    int state;
    Played_0899e3ac current;
    void *unk_24;
    Receiver_0890629c *receiver;
    ResourceSlot sound;
};
extern "C" {
    void FUN_0890629c(Receiver_0890629c *, const TextView &);
    void FUN_0899e3ac(Request_089045c0 *, int, const Played_0899e3ac &);
}

/* Hands the text of the held resource to its receiver and leaves the request empty. */
extern "C" void FUN_089045c0(void *, Request_089045c0 *self)
{
    {
        Receiver_0890629c *receiver = self->receiver;
        ResourceSlot text(self->text);
        FUN_0890629c(receiver, TextView(static_cast<TextResource *>(text.ptr)->text()));
    }
    self->receiver = 0;
    SlotResource *old = self->sound.ptr;
    self->sound.ptr = 0;
    if (old)
        FUN_088050b8(old);
    self->unk_24 = 0;
    FUN_0899e3ac(self, 0, Played_0899e3ac());
}
