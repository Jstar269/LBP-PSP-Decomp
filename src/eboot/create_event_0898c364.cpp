/* LBPMATCH module=EBOOT.BIN start=0x0898c364 end=0x0898c408 symbol=FUN_0898c364 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s07, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/new_event_089798f4.h"
#include "lbp/resource_slot.h"
struct Range_0898c364 {
    int unk_00, unk_04, unk_08;

    Range_0898c364(const Range_0898c364 &other) : unk_00(other.unk_00), unk_04(other.unk_04), unk_08(other.unk_08) {}
};
struct Pictures_0898c364 {
    SlotResource *first, *second;
    int unk_08, unk_0c;
};
struct Payload_0898c364 {
    Range_0898c364 range;
    Pictures_0898c364 pictures;

    Payload_0898c364(const Payload_0898c364 &);
};
extern void *DAT_08bbfad8[];
extern "C" void FUN_0898c03c(Pictures_0898c364 *, const Pictures_0898c364 *);
extern "C" void *FUN_08a9e838(unsigned);
inline Payload_0898c364::Payload_0898c364(const Payload_0898c364 &other) : range(other.range)
{
    FUN_0898c03c(&pictures, &other.pictures);
}
struct Event_0898c364 : EventBase {
    Payload_0898c364 payload;

    Event_0898c364(int number, const Payload_0898c364 &data) : EventBase(DAT_08bbfad8, number), payload(data)
    {
        alloc_size = sizeof(Event_0898c364);
    }
    void *operator new(unsigned bytes) { return FUN_08a9e838(bytes); }
};
extern "C" NewEvent<Event_0898c364> FUN_0898c364(int id, const Payload_0898c364 &payload)
{
    return NewEvent<Event_0898c364>(new Event_0898c364(id, payload));
}
