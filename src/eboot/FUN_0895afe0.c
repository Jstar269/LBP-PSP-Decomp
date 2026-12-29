/* LBPMATCH module=EBOOT.BIN start=0x0895afe0 end=0x0895b05c symbol=FUN_0895afe0 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp5a); form worked out from the notes of its near miss; exact match verified; names and types await human review. */
#include "lbp/manager_0895a8c4.h"

extern int DAT_08befc04;                 /* DAT_08befbb0.unk_54 */
extern int FUN_089593e8(int, int, int);

void FUN_0895afe0(int unused, int value)
{
  init_manager();
  FUN_089593e8(DAT_08befc04, value, 16);
}
