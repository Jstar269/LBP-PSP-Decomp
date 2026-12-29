/* LBPMATCH module=EBOOT.BIN start=0x08a63478 end=0x08a635e4 symbol=FUN_08a63478 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p14, Codex, gpt-6.3-astra, revised by Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/node_08a603bc.h"
#include "lbp/pointer_list_erase.h"

struct Member_08a63478 {
    char pad_00[188];
    float unk_bc;
    float unk_c0;
    char pad_c4[20];
    int key;
};
struct Record_08a63478 {
    char pad_00[8];
    int key;
};
struct Values_08a63478 {
    char pad_00[4];
    float unk_04;
    char pad_08[8];
    float unk_10;
};

extern "C" Record_08a63478 *FUN_089ed734(void *);
extern "C" Values_08a63478 *FUN_089ed768(int);
extern "C" void FUN_089ed90c(void *, int *, int *);
extern "C" void FUN_08a62f40(Node_08a603bc *, NodeRef_08a603bc *);
extern "C" void FUN_08a07a5c(SceneBody *);
extern "C" void FUN_08a74d54(Node_08a603bc *);

extern "C" void FUN_08a63478(NodeWithPart_08a603bc *self, void *source)
{
    Record_08a63478 *record = FUN_089ed734(source);
    Values_08a63478 *values = FUN_089ed768(record->key);
    FUN_089ed90c(source, &self->data->unk_08, &self->data->unk_10);
    self->data->unk_14 = record->key;

    self->part.clear();
    NodeRef_08a603bc part;
    FUN_08a62f40(self, &part);
    SceneBody *group = self->group;
    PayloadIterator last = PayloadIterator(&group->attached);
    for (PayloadIterator it = PayloadIterator(group->attached.next); it != last; ++it) {
        Member_08a63478 *member = static_cast<Member_08a63478 *>(*it);
        member->unk_bc = values->unk_04;
        member->unk_c0 = values->unk_10;
        member->key = record->key;
    }
    FUN_08a07a5c(group);
    if (!(self->v37()->flags & 0x40))
        FUN_08a74d54(self);
}

// 97/91 words. The list sentinel and iterator allocation diverge at +0x6c, with a longer release path.
// Tried raw links, iterator forms, reference assignment and clear, destructor variants, -Os and -O2.
// near miss from lane ad1229-p14 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 62 words differed in the lane
