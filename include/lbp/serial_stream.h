#ifndef LBP_SERIAL_STREAM_H
#define LBP_SERIAL_STREAM_H

/* The stream that objects are saved to. The cursor and the count of written bytes belong to a base class of their own. */

#include "lbp/group_part_08955890.h"
struct SerialCursor;
extern "C" void FUN_08954e6c(SerialCursor *cursor, const void *data, int size, int count);
extern "C" void FUN_08954ee0(SerialCursor *cursor, int size, int count);

struct SerialCursor : SectionCursor<SerialPosition_08955890, char> {
  template <class T>
  void put(T v)
  {
    if (!FUN_08954cc4(mode))
      __builtin_memcpy(ptr, &v, sizeof(v));
    ptr += sizeof(v);
    count += sizeof(v);
  }
};

struct SerialStream {
  SerialCursor *cursor;

  void put(int v)
  {
    SerialCursor *c = cursor;
    if (!FUN_08954cc4(c->mode))
      __builtin_memcpy(c->ptr, &v, 4);
    c->advance(4);
  }

  /* The same with the pointer and the count moved on one by one, for any value of four bytes. */
  template <class T> void write(T v)
  {
    SerialCursor *c = cursor;
    if (!FUN_08954cc4(c->mode))
      __builtin_memcpy(c->ptr, &v, 4);
    c->ptr += 4;
    c->count += 4;
  }
};

#endif
