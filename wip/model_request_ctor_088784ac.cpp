/* LBPMATCH module=EBOOT.BIN start=0x088784ac end=0x088786e4 symbol=_ZN12ModelRequestC1ERK4HeldI13StreamRequestEi lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b13, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/model_request_0887789c.h"

struct HashState_088784ac {
    unsigned long long length;
    unsigned words[22];
};
/* What the name of a cached model is made from: the sum of its source and the number of the model. */
struct Key_088784ac {
    ContentHash sum;
    int index;
};
extern "C" {
Held<StreamDigest> FUN_08855b64();
void FUN_08af767c(HashState_088784ac *);
void FUN_08af72b0(HashState_088784ac *, const void *, unsigned);
void FUN_08af7480(HashState_088784ac *, ContentHash *);
}

ModelRequest::ModelRequest(const StreamRef &from, int number)
    : StreamRequest(4), model(), source(), result(), copy(0), unk_40(0), buffer(0), bufferSize(0), index(number)
{
    StreamRef &source = this->source;
    source = from;
    Held<StreamDigest> made(FUN_08855b64());
    Key_088784ac key;
    memcpy(key.sum.bytes, source.p->digest.p->bytes(), sizeof(key.sum.bytes));
    StreamDigest *digest = made.p;
    key.index = number;
    HashState_088784ac state;
    FUN_08af767c(&state);
    FUN_08af72b0(&state, &key, sizeof(key));
    FUN_08af7480(&state, &digest->sum);
    this->digest = made;
}
// near miss, NOT exact: 142 of 142 words, 2 differ at +0x104: the place of one lwr in the 20-byte digest copy.
// Tried: the order of the digest and index members, copying through an accessor, a constructor, references.
// near miss from lane ad1227-b13 (unreviewed)
