/* LBPMATCH module=EBOOT.BIN start=0x089ec758 end=0x089ec8b4 symbol=FUN_089ec758 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-app-frame, Claude Code); exact match verified; names and types await human review. */
#include "lbp/app_frame.h"

extern App DAT_08bf34c8;
extern unsigned char DAT_08bf345c;

extern "C" void FUN_089ec758(void)
{
  DAT_08bf345c = 0;
  DAT_08bf34c8.~App();
}
// NEAR (lbpmatch 64/87 words; the missing 24 words are one whole loop): retail runs the map erase loop TWICE: once as
// map.clear() (loop, then the header re-initialisation stores) and once more as the map member's destructor
// (`lw s2,8(s4)` re-reads the root through a separate lui/addiu address of &map, after the root=0 store, and loops again
// if it is non-zero). GCC here forwards the root=0 store into the destructor's read and deletes the second loop,
// whichever way the clear stores the root (plain header.parent = 0, or libstdc++'s reinterpret_cast<_Link_type&> _M_root()).
// Everything else (first loop, 9c and +4 destructors with the tail call, flag byte 0x08bf345c) is the same shape.
// App::~App() with member destructors (map, sub9c, sub4 in reverse order) is the right structure; the store-to-load
// forwarding is the open point.
// near miss from lane lbp-app-frame (unreviewed)
