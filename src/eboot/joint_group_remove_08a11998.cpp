/* LBPMATCH module=EBOOT.BIN start=0x08a11998 end=0x08a119f0 symbol=FUN_08a11998 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-physics-small, prior WIP revised by Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/item_vector.h"

struct Joint_08a11998 {
  char unk_00[0x5c];
  int group;
};
typedef ItemVector<Joint_08a11998> JointVector_08a11998;
typedef ItemIterator<Joint_08a11998> JointIterator_08a11998;

/* The four vectors at the end of PhysWorld_08a12b64 (phys_world_08a12b64.h). */
struct World_08a11998 {
  char unk_0000[0x2014];
  JointVector_08a11998 groups[4];
};

extern "C" JointIterator_08a11998 FUN_08a0644c(JointVector_08a11998 *joints, JointIterator_08a11998 position);  /* erase */

inline void remove(JointVector_08a11998 &joints, Joint_08a11998 *joint)
{
  for (JointIterator_08a11998 it = joints.begin(); it != joints.end(); ++it)
    if (joint == *it) {
      FUN_08a0644c(&joints, it);
      return;
    }
}

extern "C" void FUN_08a11998(World_08a11998 *self, Joint_08a11998 *joint)
{
  remove(self->groups[joint->group], joint);
}
