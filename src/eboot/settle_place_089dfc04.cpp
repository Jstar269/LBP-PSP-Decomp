/* LBPMATCH module=EBOOT.BIN start=0x089dfc04 end=0x089dfdd4 symbol=FUN_089dfc04 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b09, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/message_handle.h"

extern "C" void *memset(void *to, int value, unsigned size);

struct Placed_089dfc04;
struct Place_089dfc04 {
    short a, b, c, d;
    int unk_08;

    Place_089dfc04()
    {
        a = 0;
        b = 0;
        c = 0;
        d = 0;
    }
    bool all(short value) const { return a == value && b == value && c == value && d == value; }
};
struct PlaceRequest_089dfc04 {
    short a, b, c, d;
    Placed_089dfc04 *subject;

    PlaceRequest_089dfc04() { memset(this, 0, sizeof(*this)); }
};
struct PlaceMessage_089dfc04 : RefCounted {
    int id;
    Place_089dfc04 place;
};
struct ChosenLink_089dfc04;
struct Target_089dfc04 {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6();
    virtual void setPlace(const Place_089dfc04 &place);
    int unk_04[2];
    Placed_089dfc04 *subject;
};
struct ChosenLink_089dfc04 {
    int unk_00;
    int unk_04;
    ChosenLink_089dfc04 *next;
};
struct Chooser_089dfc04 {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15();
    virtual void vf16();
    virtual void setPlace(const Place_089dfc04 &place);
    int unk_04;
    MessageListener *first;
    int unk_0c[3];
    ChosenLink_089dfc04 end;
    char unk_24[16];
    Target_089dfc04 *target;

    void send(MessageHandle message)
    {
        for (MessageListener *listener = first; listener; listener = listener->next)
            if (!listener->handle(message))
                break;
    }
};
extern "C" {
    void FUN_089e0608(Target_089dfc04 *target, ChosenLink_089dfc04 *link);
    MessageHandle FUN_089df808(int id, const PlaceRequest_089dfc04 &place);
}

/* Lets the listeners fill in where the target goes, and places it there. */
extern "C" void FUN_089dfc04(Chooser_089dfc04 *self)
{
    ChosenLink_089dfc04 *first = self->end.next;
    if (first != &self->end)
        FUN_089e0608(self->target, first->next);
    if (self->target->subject) {
        PlaceRequest_089dfc04 request;
        request.a = request.b = request.c = request.d = -1;
        request.subject = self->target->subject;
        MessageHandle message = FUN_089df808(3000, request);
        self->send(message);
        Place_089dfc04 place;
        place = static_cast<PlaceMessage_089dfc04 *>(message.message)->place;
        if (!place.all(-1)) {
            self->setPlace(place);
            self->target->setPlace(place);
        }
    }
}
