#ifndef LBP_CIRCLE_SHAPE_08A00CC0_H
#define LBP_CIRCLE_SHAPE_08A00CC0_H
/* A circle shape of the physics code: density, area and radius. */

struct Circle_08a00cc0 {
  virtual void slot0();
  virtual void slot1();
  virtual void slot2();
  virtual void slot3();
  virtual void slot4();
  virtual void slot5();
  virtual void slot6();
  virtual void slot7();
  virtual void slot8();
  virtual float computeArea();
  char unk_04[0xc0];
  float density;   /* +0xc4 */
  float area;      /* +0xc8 */
  char unk_cc[0x2c];
  float radius;    /* +0xf8 */
};

#endif
