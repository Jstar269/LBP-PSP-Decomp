/* LBPMATCH module=EBOOT.BIN start=0x08a11998 end=0x08a119f0 symbol=FUN_08a11998 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-physics-small, prior WIP revised by Codex GPT-6); exact match verified; names and types await human review. */

/* The paired insertion and removal operations use one vector per group. */
struct Joint_08a11998 {
  char unk_00[0x5c];
  int group;
};

struct JointIterator_08a11998 {
  Joint_08a11998 **slot;
  JointIterator_08a11998(Joint_08a11998 **const &it) : slot(it) {}
  bool operator!=(const JointIterator_08a11998 &other) const { return slot != other.slot; }
  Joint_08a11998 *const &operator*() const { return *slot; }
  JointIterator_08a11998 &operator++() { ++slot; return *this; }
};

struct JointRange_08a11998 {
  Joint_08a11998 **start;
  Joint_08a11998 **finish;
  Joint_08a11998 **endOfStorage;
  JointIterator_08a11998 begin() { return start; }
  JointIterator_08a11998 end() { return finish; }
};

struct World_08a11998 {
  char unk_0000[0x2014];
  JointRange_08a11998 groups[4];
};

extern "C" Joint_08a11998 **FUN_08a0644c(JointRange_08a11998 *range, Joint_08a11998 **pos);

extern "C" void FUN_08a11998(World_08a11998 *self, Joint_08a11998 *joint)
{
  JointRange_08a11998 &group = self->groups[joint->group];
  for (JointIterator_08a11998 it = group.begin(); it != group.end(); ++it) {
    if (joint == *it) {
      FUN_08a0644c(&group, it.slot);
      return;
    }
  }
}
