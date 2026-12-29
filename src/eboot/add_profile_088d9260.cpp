/* LBPMATCH module=EBOOT.BIN start=0x088d9260 end=0x088d935c symbol=FUN_088d9260 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p22, Claude Code, claude-opus-5-6); MATCH-PENDING matching idiom: the pool element goes through the placement operator new, which returns it unchanged; exact match verified; names and types await human review. */
#include "lbp/selection_items_088d2940.h"
inline Profile_088e1b10 *makeProfile(SelectionManager *self, const TextKey20 *name, const Source_088ce2a8 *source)
{
    Profile_088e1b10 *made = 0;
    Profile_088e1b10 *place = addElement<Profile_088e1b10>(&self->profiles);
    if (place)
        made = new (place) Profile_088e1b10(name, source);
    return made;
}
extern "C" Profile_088e1b10 *FUN_088d9260(SelectionManager *self, const TextKey20 *name, const Source_088ce2a8 *source)
{
    if (source)
        return makeProfile(self, name, source);
    return 0;
}
