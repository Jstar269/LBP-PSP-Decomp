/* LBPMATCH module=EBOOT.BIN start=0x08854328 end=0x088543f0 symbol=FUN_08854328 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s01, Claude Code, claude-opus-5-6); exact match verified; MATCH-PENDING matching idiom: the job is read through a reference (its address stays in a saved register); names and types await human review. */
#include "lbp/content_requests_08851894.h"

struct FoundValue_08854328 {
    int unk_00;
};
struct FoundNode_08854328 : TreeNode<ContentKey> {
    FoundValue_08854328 value; /* +28 */
};

extern "C" {
    RbNode *FUN_08b898a0(const RbNode *node);
    void FUN_08853cfc(RbTree *cache, const ContentKey &key, const FoundValue_08854328 &value, bool replace, int, int);
    void FUN_08854074(ContentRequests_08851894 *self, const ContentKey &key, const FoundValue_08854328 &value);
}

extern "C" void FUN_08854328(ContentRequests_08851894 *self)
{
    ContentJob_08851894 *const &job = self->job;
    RbTree *found = &job->found;
    for (RbNode *it = found->header.left; it != &found->header; it = FUN_08b898a0(it)) {
        FoundNode_08854328 *node = static_cast<FoundNode_08854328 *>(it);
        FUN_0888f6c8(self->sync);
        FUN_08853cfc(&self->cache, node->key, node->value, true, 0, 2);
        FUN_08854074(self, node->key, node->value);
        FUN_0888f6d0(self->sync);
    }
    FUN_0886a184(job);
}
