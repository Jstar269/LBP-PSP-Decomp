/* LBPMATCH module=EBOOT.BIN start=0x088fd00c end=0x088fd078 symbol=_ZN1EC1EiRK3Key lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s05, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/value_mode_088fd00c.h"
inline void *operator new(__SIZE_TYPE__, void *p) throw() { return p; }
extern "C" char DAT_08bb59a0[];
struct Key { int a, b; };
struct B { const void *vt; int id; Key key; int f10, f14;
  B(int i, const Key &k) : id(i), key(k), f10(0), f14(0) {}
};
struct D : B { bool b; CountedValue *v;
  D(int i, Key k) : B(i, k){ vt = DAT_08bb59a0; b = false; v = 0;  FUN_08a50fbc(); ValueTable *t = &DAT_08bf7304->values; FUN_088f9e9c(t, &v, t->values[11], 0); }
};
struct E : D { E(int id, const Key &key); };
E::E(int id, const Key &key) : D(id, key) {}
// NEAR 6 words. Retail stores the id before the key and the byte +24 after f14; ours swaps the two stores (sb/sw a1).
// Ruled out: 150 combinations, see mode_ctor_088fda94.cpp.
// near miss from lane ad1227-s05 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 6 words differed in the lane
