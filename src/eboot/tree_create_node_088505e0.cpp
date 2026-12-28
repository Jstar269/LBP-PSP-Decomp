/* LBPMATCH module=EBOOT.BIN start=0x088505e0 end=0x088506ac symbol=FUN_088505e0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m01, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
#include "lbp/content_key_08850374.h"
#include "lbp/request_handle.h"

struct ContentInfo {
    unsigned unk_00;
    bool unk_04;
    unsigned unk_08;
    RequestHandle handle;
};

struct ContentEntry {
    ContentKey key;
    ContentInfo info;

    bool operator<(const ContentEntry &other) const { return key < other.key; }
};


extern "C" RbNode *FUN_088505e0(RbTree *, const ContentEntry &value)
{
    TreeNode<ContentEntry> *node = static_cast<TreeNode<ContentEntry> *>(SystemNodes::allocate(sizeof(TreeNode<ContentEntry>)));
    new (&node->key) ContentEntry(value);
    return node;
}
