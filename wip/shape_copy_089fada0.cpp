/* LBPMATCH module=EBOOT.BIN start=0x089fada0 end=0x089fae60 symbol=FUN_089fada0 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v09, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/shape_089fada0.h"

inline void put(M4 &to, const M4 &from) { to = from; }
inline void put(V4 &to, const V4 &from) { to = from; }

extern "C" void FUN_089fada0(Shape_089fada0 *to, const Shape_089fada0 *from)
{
    put(to->unk_10, from->unk_10);
    put(to->unk_50, from->unk_50);
    put(to->lower, from->lower);
    put(to->upper, from->upper);
    to->unk_b0 = from->unk_b0;
    to->unk_b4 = from->unk_b4;
    to->unk_bc = from->unk_bc;
    to->unk_c0 = from->unk_c0;
    to->unk_c4 = from->unk_c4;
    to->unk_c8 = from->unk_c8;
    to->unk_cc = from->unk_cc;
    to->unk_d0 = from->unk_d0;
    to->unk_b9 = 1;
    to->unk_b8 = 1;
    to->unk_d4 = from->unk_d4;
    to->unk_d8 = from->unk_d8;
    to->unk_dc = from->unk_dc;
    to->unk_e0 = from->unk_e0;
}
// near miss: 36 words differ. Retail has the first matrix in C100 and the two flag bytes apart from each other.
// Ruled out: copies through plain assignment (wrong grouping; references are right). Other places for the flags were not tried.
// The header lbp/shape_089fada0.h is in wip/lbp/ (no exact source uses it yet).
// near miss from lane ad1229-v09 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 36 words differed in the lane
