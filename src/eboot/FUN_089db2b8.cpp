/* LBPMATCH module=EBOOT.BIN start=0x089db2b8 end=0x089db324 symbol=FUN_089db2b8 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp-decomp-b, Claude Sonnet 5.5); revised in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
extern "C" void FUN_089d831c(void *o, int a, int b, int c);
extern void *DAT_08bc1970[];
#include "lbp/paired_widget_089db324.h"
extern "C" void FUN_089db2b8(Widget_089db324 *o, int a, int b, int c, int d)
{
  FUN_089d831c(o, a, d, c);
  o->base.flags |= 0x4000;
  o->base.vt = DAT_08bc1970;
  o->first = b;
  o->second = c;
  o->field_44 = 0;
  o->field_48 = 0;
  o->field_40 = 0;
}
