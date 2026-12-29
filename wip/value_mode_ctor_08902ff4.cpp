/* LBPMATCH module=EBOOT.BIN start=0x08902ff4 end=0x08903060 symbol=_ZN13Mode_08902ff4C1EiRK7ModeKey lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s05, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/value_mode_088fd00c.h"
extern "C" char DAT_08bb5b70[];
struct Mode_08902ff4 : ValueMode {
    Mode_08902ff4(int id, const ModeKey &key);
};
Mode_08902ff4::Mode_08902ff4(int id, const ModeKey &key) : ValueMode(DAT_08bb5b70, id, key, 5) {}
// NEAR 9 words. Same shape as value_mode_ctor_088fd00c.cpp, whose wip form comes to 6 words.
// near miss from lane ad1227-s05 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 9 words differed in the lane
