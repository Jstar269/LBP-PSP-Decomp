/* LBPMATCH module=EBOOT.BIN start=0x0891f4c8 end=0x0891f68c symbol=FUN_0891f4c8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b17, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. MATCH-PENDING matching idiom: the call's status is declared volatile, because GCC leaves the delay slot after each store to it empty. */
#include "lbp/file_cache_0891f094.h"

/* False when another user keeps the file open. */
static inline bool dropFile(FileCache_0891f094 *self, FileCall_0891f094 *call, const unsigned &key)
{
    FileNode_0891f094 *node = self->files.find(key);
    if (node != self->files.end()) {
        if (--node->key.file->uses) {
            call->status = 0;
            return false;
        }
        self->files.erase(node);
        for (ListLink *link = self->order.next; link != &self->order; link = link->next) {
            if (static_cast<FileOrder_0891f094 *>(link)->key == key) {
                FUN_08b88fc8(link);
                freeTreeNode(link, sizeof(FileOrder_0891f094));
                return true;
            }
        }
    }
    return true;
}

extern "C" void FUN_0891f4c8(FileCache_0891f094 *self, FileMessage_0891f094 *message)
{
    FileCall_0891f094 *call = message->call;
    unsigned key = ~FUN_08adbd60(call->name);
    FUN_08ad3088(&self->lock);
    bool close = dropFile(self, call, key);
    FUN_08ad2810(&self->lock);
    if (close)
        FUN_0891f3d0(self, message);
}
