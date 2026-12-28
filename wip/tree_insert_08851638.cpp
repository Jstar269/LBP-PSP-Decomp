/* LBPMATCH module=EBOOT.BIN start=0x08851638 end=0x0885174c symbol=_ZN8NodeTreeI10ContentKey11SystemNodesE6insertEP6RbNodeS4_RKS0_ lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m01, Claude Code, Claude Sonnet 5.6); not exact (near miss); names and types await human review. */
#include "lbp/content_key_08850374.h"

template TreeIterator NodeTree<ContentKey, SystemNodes>::insert(RbNode *, RbNode *, const ContentKey &);
// NEAR retail places the memcmp arm of the key comparison out of line; operator< forms, profiles and -f switches tried (see docs/LANE-NOTES.md).
// near miss from lane ad1227-m01 (unreviewed)
