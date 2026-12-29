/* LBPMATCH module=EBOOT.BIN start=0x08a49e54 end=0x08a49f44 symbol=FUN_08a49e54 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m12, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/rd3b_list.h"
struct Part_08a49e54;
struct Link_08a49e54 : ListLink {
    Part_08a49e54 *part;
};
struct Part_08a49e54 {
    char unk_00[68];
    int kind;
    char unk_48[80];
    Part_08a49e54 *root;
    ListLink parts;
};
extern "C" void FUN_08a49d88(Part_08a49e54 *);

extern "C" void FUN_08a49e54(Part_08a49e54 *self)
{
    Part_08a49e54 *root = self->root ? self->root : self;
    bool found = false;
    for (ListLink *link = root->parts.next; link != &root->parts; link = link->next) {
        Part_08a49e54 *part = static_cast<Link_08a49e54 *>(link)->part;
        switch (part->kind) {
        case 4:
        case 5:
        case 23:
        case 56:
            if (self == part)
                found = true;
            FUN_08a49d88(part);
            break;
        }
    }
    if (!found)
        FUN_08a49d88(self);
}
// 60/60 words, 11 differ, only registers: retail keeps the part in v1 and its kind in a0, here they are a1 and v1.
// Ruled out: switch, chained tests and inline predicates for the kind, six ways to set `found`, the part as a reference, a separate variable
// for the kind (about 130 forms, all -O2).
// near miss from lane ad1227-m12 (unreviewed)
