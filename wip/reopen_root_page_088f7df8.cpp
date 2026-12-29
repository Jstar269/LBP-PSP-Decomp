/* LBPMATCH module=EBOOT.BIN start=0x088f7df8 end=0x088f7e58 symbol=FUN_088f7df8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s05, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/page_088f68d8.h"

inline SelectionNode *nodeAt(SelectionManager *m, int i) { return i == 0xffff ? 0 : &m->nodes[i & 0xffff]; }
/* Opens the outermost page of the one given. */
extern "C" void FUN_088f7df8(Page *page)
{
    SelectionManager *manager = DAT_08beed14;
    SelectionNode *node = page->node;
    unsigned short root = 0xffff;
    for (; node; node = nodeAt(manager, root)) {
        if (node->parent == 0xffff) break;
        root = node->parent;
    }
    if (root != 0xffff)
        FUN_088f7950(page, 0, root);
}
// NEAR 20 words. Retail keeps the list walk with its test at the top and a second li -1; ours turns the loop round (bnezl at the end).
// near miss from lane ad1227-s05 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 20 words differed in the lane
