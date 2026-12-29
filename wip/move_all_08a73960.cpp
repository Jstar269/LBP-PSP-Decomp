/* LBPMATCH module=EBOOT.BIN start=0x08a73960 end=0x08a739a8 symbol=FUN_08a73960 lang=c++ cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v02, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/placed_object_08a1139c.h"

struct Link_08a73960 { Link_08a73960 *next, *prev; PlacedObject *body; };
struct Group_08a73960 { char pad_00[84]; Link_08a73960 bodies; };
union Matrix_08a73960 { M4 all; V4 rows[4]; };

extern "C" void FUN_08a73960(Group_08a73960 *group, const Matrix_08a73960 *matrix)
{
    for (Link_08a73960 *it = group->bodies.next; it != &group->bodies; it = it->next) {
        PlacedObject *body = it->body;
        body->rows[3] = VFPU(vhtfm4_q)(matrix->all, body->rows[3]) - matrix->rows[3];
    }
}
// Retail loads the whole matrix (C100) in every pass and subtracts its row 3 from the register; ours reads row 3 a second time. Retail also
// keeps body + 80 in a register.
// near miss from lane ad1229-v02 (unreviewed)
