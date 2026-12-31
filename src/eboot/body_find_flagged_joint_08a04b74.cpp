/* LBPMATCH module=EBOOT.BIN start=0x08a04b74 end=0x08a04bd0 symbol=FUN_08a04b74 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s09, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/phys_body_08a04b74.h"

extern "C" Joint_08a04b74 *FUN_08a04b74(Body_08a04b74 *body)
{
  for (JointIterator_08a04b74 it = body->joints.begin(); it != body->joints.end(); ++it) {
    Joint_08a04b74 *joint = *it;
    if (joint->unk_64_1)
      return joint;
  }
  return 0;
}
