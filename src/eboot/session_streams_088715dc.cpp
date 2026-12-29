/* LBPMATCH module=EBOOT.BIN start=0x088715dc end=0x088718e0 symbol=FUN_088715dc lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b13, Claude Code, claude-opus-5-6); exact match verified; MATCH-PENDING matching idiom: volatile state word of the shared request class, which other threads change; names and types await human review. */
#include "lbp/level_session_0886fc68.h"

struct Range_088715dc {};
extern "C" void FUN_08871290(RefList<StreamRequest> *, ListLink *position, ListLink *first, ListLink *last, Range_088715dc);

/* Adds the streams of a loaded session to the list, the level's objects first. */
extern "C" bool FUN_088715dc(LevelSession *self, RefList<StreamRequest> *streams)
{
    if (self->state != 2)
        return false;
    StreamRef &current = self->current;
    if (current.p) {
        streams->push_back(Counted<StreamRequest>(self->waiting));
        streams->push_back(Counted<StreamRequest>(self->first));
        streams->push_back(Counted<StreamRequest>(current));
        FUN_08871290(streams, streams->next, self->objects.next, &self->objects, Range_088715dc());
    }
    return true;
}
