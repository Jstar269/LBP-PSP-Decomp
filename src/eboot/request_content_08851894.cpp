/* LBPMATCH module=EBOOT.BIN start=0x08851894 end=0x08851938 symbol=FUN_08851894 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s01, Claude Code, claude-opus-5-6); exact match verified; MATCH-PENDING matching idiom: two locals that nothing reads (they order the stack slots of the results); names and types await human review. */
#include "lbp/content_requests_08851894.h"

/* The results differ in type: each tree has its own iterator. */
template<class Key> struct KeyIterator_08851894 {
    RbNode *node;
    KeyIterator_08851894(RbNode *at) : node(at) {}
};
template<class Key> struct KeyInsertResult_08851894 {
    KeyIterator_08851894<Key> first;
    bool second;
    KeyInsertResult_08851894(KeyIterator_08851894<Key> at, bool inserted) : first(at), second(inserted) {}
};

extern "C" {
    KeyInsertResult_08851894<ContentKey> FUN_0885174c(RbTree *set, const ContentKey &key);
    RbTree *FUN_08851460(RbTree *map, const ContentKey &key);
    KeyInsertResult_08851894<unsigned> FUN_0884ff20(RbTree *set, const unsigned &request);
}

extern "C" void FUN_08851894(ContentRequests_08851894 *self, const ContentKey &key, unsigned request)
{
    if (key.message) {
        FUN_0888f6c8(self->sync);
        KeyInsertResult_08851894<ContentKey> listed = FUN_0885174c(&self->wanted, key);
        KeyInsertResult_08851894<unsigned> added = FUN_0884ff20(FUN_08851460(&self->requesters, key), request);
        FUN_0888f6d0(self->sync);
    }
}
