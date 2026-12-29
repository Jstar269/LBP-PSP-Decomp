/* LBPMATCH module=EBOOT.BIN start=0x089f09c4 end=0x089f0be8 symbol=FUN_089f09c4 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b09, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/pair_message.h"

/* A counted reference to a pair. */
struct PairRef_089f09c4 {
    SharedPair *pair;

    PairRef_089f09c4(const PairRef_089f09c4 &other) : pair(other.pair)
    {
        if (pair)
            ++pair->refcount;
    }
    ~PairRef_089f09c4()
    {
        SharedPair *held = pair;
        if (held && --held->refcount == 0) {
            held->~SharedPair();
            FUN_08a9e0cc(held);
        }
    }
};
inline void sharePair(PairMessage &message, const PairRef_089f09c4 &found)
{
    message.pair = found.pair;
    if (message.pair)
        ++message.pair->refcount;
}
struct Panel_089f09c4 {
    char unk_00[52];
    int id;
};
extern "C" PairRef_089f09c4 FUN_089ef030(int id);

/* Looks up the pair of the panel's number and answers with it. */
extern "C" void FUN_089f09c4(void *, Panel_089f09c4 *panel)
{
    PairRef_089f09c4 found = FUN_089ef030(panel->id);
    PairRef_089f09c4 held(found);
    PairMessage answer(panel->id);
    sharePair(answer, held);
    FUN_0899e3ac(panel, 0, &answer);
}
