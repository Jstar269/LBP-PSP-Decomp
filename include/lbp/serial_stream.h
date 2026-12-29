#ifndef LBP_SERIAL_STREAM_H
#define LBP_SERIAL_STREAM_H

/* The stream that objects are saved to. The cursor and the count of written bytes belong to a base class of their own. */
extern "C" bool FUN_08954cc4(char *mode);   /* true: only count */

struct SerialCursor;
extern "C" void FUN_08954e6c(SerialCursor *cursor, const void *data, int size, int count);
extern "C" void FUN_08954ee0(SerialCursor *cursor, int size, int count);

struct SerialBuffer {
  char unk_00[4];
  char *ptr;
  char unk_08[12];
  int count;

  void advance(int n)
  {
    ptr += n;
    count += n;
  }
};

struct SerialCursor : SerialBuffer {
  char unk_18[0x18];
  char *mode;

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
};

#endif
