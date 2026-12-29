/* LBPMATCH module=EBOOT.BIN start=0x088fda94 end=0x088fdad0 symbol=_ZN1EC1EiRK3Key lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s05, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/value_mode_088fd00c.h"
inline void *operator new(__SIZE_TYPE__, void *p) throw() { return p; }
extern "C" char DAT_08bb59e0[];
struct Key { int a, b; };
struct B { const void *vt; int id; Key key; int f10, f14;
  B(int i, const Key &k) : id(i), key(k), f10(0), f14(0) {}
};
struct D : B { bool b; int v;
  D(int i, Key k) : B(i, k){ vt = DAT_08bb59e0; v = 4; b = true;   }
};
struct E : D { E(int id, const Key &key); };
E::E(int id, const Key &key) : D(id, key) {}
// NEAR 2 words. Only the order of the two loads of the key: retail loads +4 first. A plain C function with the key stored first gives the right loads with the stores the other way round.
// Ruled out: 150 combinations of the key's copy constructor, by-value keys, base and derived bodies.
// near miss from lane ad1227-s05 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 2 words differed in the lane
