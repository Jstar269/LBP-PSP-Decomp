/* LBPMATCH module=EBOOT.BIN start=0x0895b184 end=0x0895b1fc symbol=FUN_0895b184 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent (external matching lane lbp2b, DeepSeek through Freebuff, finished in lane fb-near1, Claude); exact match verified; names and types await human review. */
#include "lbp/manager_0895a8c4.h"

extern int DAT_08befc04;                 /* DAT_08befbb0.unk_54 */
extern void FUN_0895945c(int, int);

void FUN_0895b184(int value)
{
  init_manager();
  FUN_0895945c(DAT_08befc04, value);
}
