/* LBPMATCH module=EBOOT.BIN start=0x0884bab8 end=0x0884bb28 symbol=FUN_0884bab8 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s01, Claude Code, claude-opus-5-6); exact match verified; MATCH-PENDING matching idiom: volatile completion byte (its address add stays separate); names and types await human review. */
#include "lbp/request_base_08854d60.h"

struct RequestStack_0884bab8 : Base_088794c4 {
    Base_088794c4 *entries[66]; /* +200 */
    int current;                /* +464 */
};

/* Every request has its t3() in the table of its second base. */
inline void cancel(Second_088794c4 &request) { request.t3(); }

extern "C" void FUN_0884bab8(RequestStack_0884bab8 *self)
{
    Base_088794c4 **entry = &self->entries[self->current + 1];
    for (int i = self->current; i >= 0; i--)
        cancel(**--entry);
    self->finish();
}
