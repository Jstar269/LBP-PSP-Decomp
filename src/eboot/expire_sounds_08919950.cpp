/* LBPMATCH module=EBOOT.BIN start=0x08919950 end=0x08919a64 symbol=FUN_08919950 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m09, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/sound_event_08919950.h"
#include "lbp/node_list_088f87ec.h"

extern "C" {
    void FUN_08b88fac(ListLink *, ListLink *);
    void FUN_08916ffc(int);
    void FUN_08919200(ListLink *, SoundEvent **);
}

struct EventList : NodeList<SoundNode> {
    EventList() { next = this; prev = this; }
    ~EventList()
    {
        SoundNode *node = begin();
        while (node != end()) {
            SoundNode *old = node;
            node = after(node);
            ::operator delete(old);
        }
    }
    void append(SoundEvent *const &event)
    {
        SoundNode *node = static_cast<SoundNode *>(::operator new(sizeof(SoundNode)));
        new (&node->event) SoundEvent *(event);
        FUN_08b88fac(node, this);
    }
};

/* Counts the frames of every sound down; the ones whose time is over stop and go. */
extern "C" void FUN_08919950(ListLink *playing)
{
    EventList expired;
    for (ListLink *node = playing->next; node != playing; node = node->next) {
        SoundEvent *event = static_cast<SoundNode *>(node)->event;
        event->unk_3c = false;
        if (--event->frames_left < 0) {
            if (event->started) {
                FUN_08916ffc(event->handle);
                event->handle = -1;
                event->started = false;
                event->unk_21 = false;
            }
            expired.append(event);
        }
    }
    for (SoundNode *node = expired.begin(); node != expired.end(); node = EventList::after(node)) {
        SoundEvent *event = node->event;
        FUN_08919200(playing, &event);
        event->source->event = 0;
        delete event;
    }
}
