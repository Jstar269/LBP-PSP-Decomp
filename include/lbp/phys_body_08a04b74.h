#ifndef LBP_PHYS_BODY_08A04B74_H
#define LBP_PHYS_BODY_08A04B74_H
/* A body of the physics world as its joint list helpers see it, with the joints attached to it. */
#include "lbp/rd3b_list.h"

struct Joint_08a04b74 {
  virtual void slot0();
  virtual void slot1();
  virtual void slot2();
  virtual void slot3();
  virtual void slot4();
  virtual void slot5();
  virtual void slot6();
  virtual void slot7();
  virtual void slot8();
  virtual void slot9();
  virtual void slot10();
  virtual void slot11();
  virtual void slot12();
  virtual void slot13();
  virtual void slot14();
  virtual void slot15();
  virtual void slot16();
  virtual void slot17();
  virtual void slot18();
  virtual bool isActive();
  char unk_04[0x60];
  bool unk_64_0 : 1;    /* +0x64 */
  bool unk_64_1 : 1;
  bool unk_64_2 : 1;
  bool unk_64_3 : 1;
  bool passive : 1;     /* bit 4 */
  bool unk_64_5 : 1;
  bool unk_64_6 : 1;
  bool unk_64_7 : 1;
  bool unk_64_8 : 1;
  bool unk_64_9 : 1;
  bool unk_64_10 : 1;
  bool unk_64_11 : 1;   /* bit 11: set when the joint stops being passive */
};

struct JointIterator_08a04b74 {
  Joint_08a04b74 **slot;
  JointIterator_08a04b74(Joint_08a04b74 **const &it) : slot(it) {}
  bool operator!=(const JointIterator_08a04b74 &other) const { return other.slot != slot; }
  Joint_08a04b74 *const &operator*() const { return *slot; }
  JointIterator_08a04b74 &operator++() { ++slot; return *this; }
};

struct JointVector_08a04b74 {
  Joint_08a04b74 **start;
  Joint_08a04b74 **finish;
  Joint_08a04b74 **end_of_storage;
  JointIterator_08a04b74 begin() { return start; }
  JointIterator_08a04b74 end() { return finish; }
};

struct Body_08a04b74 {
  char unk_00[0xa0];
  JointVector_08a04b74 joints;   /* +0xa0 */
  ListLink links;                /* +0xac: pointer list */
};

#endif
