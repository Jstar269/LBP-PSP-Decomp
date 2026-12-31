/* LBPMATCH module=EBOOT.BIN start=0x08a04d60 end=0x08a04e24 symbol=FUN_08a04d60 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s09, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/phys_body_08a04b74.h"

/* Sets a joint passive when it is not active; bit 11 marks a joint that stopped being passive. */
extern "C" void FUN_08a04d60(Body_08a04b74 *body)
{
  for (JointIterator_08a04b74 it = body->joints.begin(); it != body->joints.end(); ++it) {
    Joint_08a04b74 *joint = *it;
    if (joint->passive) {
      if (joint->isActive()) {
        joint->passive = false;
        joint->unk_64_11 = true;
      }
    } else {
      if (!joint->isActive())
        joint->passive = true;
    }
  }
}
