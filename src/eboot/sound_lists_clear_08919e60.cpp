/* LBPMATCH module=EBOOT.BIN start=0x08919e60 end=0x08919f38 symbol=FUN_08919e60 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m09, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/sound_event_08919950.h"
#include "lbp/node_list_088f87ec.h"

struct Plain_08919e60 {
    int unk_00;
};
struct PlainNode : ListLink {
    Plain_08919e60 *value;
};

struct SoundLists {
    NodeList<SoundNode> events;
    NodeList<PlainNode> unk_08;
};
extern "C" void FUN_08917054(SoundLists *);

/* Stops every sound and empties both lists. */
extern "C" void FUN_08919e60(SoundLists *self)
{
    FUN_08917054(self);
    for (SoundNode *node = self->events.begin(); node != self->events.end(); node = NodeList<SoundNode>::after(node))
        delete node->event;
    self->events.clear();
    for (PlainNode *node = self->unk_08.begin(); node != self->unk_08.end(); node = NodeList<PlainNode>::after(node))
        delete node->value;
    self->unk_08.clear();
}
