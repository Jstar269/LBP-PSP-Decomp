/* LBPMATCH module=EBOOT.BIN start=0x088f9d34 end=0x088f9e9c symbol=_ZN14Table_088f9d34C1Ev lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp-timers-misc, Claude Code); exact match verified; names and types await human review. */
inline void *operator new(unsigned, void *p) throw() { return p; }

struct IntVec;
extern "C" void FUN_088f9930(IntVec *self, int *pos, const int *value);

/* Three-pointer vector of ints (begin, end, end of storage). */
struct IntVec {
  int *first;
  int *last;
  int *cap;

  IntVec() : first(0), last(0), cap(0) {}

  inline void push_back(const int &value)
  {
    if (last != cap) {
      new (last) int(value);
      ++last;
    } else {
      FUN_088f9930(this, last, &value);
    }
  }
};

struct Table_088f9d34 {
  int slot[5][3];        /* +0: rows 0..4, each row filled with its index */
  IntVec lists[5];       /* +0x3c */

  Table_088f9d34();
};

Table_088f9d34::Table_088f9d34()
{
    slot[0][0] = 0; slot[0][1] = 0; slot[0][2] = 0;
    slot[1][0] = 1; slot[1][1] = 1; slot[1][2] = 1;
    slot[2][0] = 2; slot[2][1] = 2; slot[2][2] = 2;
    slot[3][0] = 3; slot[3][1] = 3; slot[3][2] = 3;
    slot[4][0] = 4; slot[4][1] = 4; slot[4][2] = 4;
    { int v = 5; lists[0].push_back(v); }
    { int v = 6; lists[0].push_back(v); }
    { int v = 7; lists[0].push_back(v); }
    { int v = 8; lists[0].push_back(v); }
}

