/* LBPMATCH module=EBOOT.BIN start=0x088710e8 end=0x08871290 symbol=_ZN12LevelSessionC1EPKcRK12ResourceSlotPvb lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b13, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/level_session_0886fc68.h"

extern "C" unsigned strlen(const char *);
extern "C" char *strcpy(char *, const char *);

LevelSession::LevelSession(const char *text, const ResourceSlot &from, void *context, bool mode)
    : StreamRequest(1), resource(from.ptr), name(*FUN_08882764()), primaryJob(0), secondaryJob(0), active(false), buffer(0),
      unk_98(context), unk_9c(mode)
{
    path = new char[strlen(text) + 1];
    strcpy(path, text);
}
// near miss, NOT exact: 106 of 106 words, 21 in place differ, 6 after alignment.
// Retail copies the last word of the 36-byte name inside each arm of the aligned/unaligned copy loop (lwl/lwr or lw) and shares the store;
// ours loads and stores it once after the loops. Tried: other member types, array and struct forms, member order.
// near miss from lane ad1227-b13 (unreviewed)
