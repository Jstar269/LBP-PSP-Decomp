/* LBPMATCH module=EBOOT.BIN start=0x0881c2a0 end=0x0881c55c symbol=FUN_0881c2a0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b11, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/game_selection_08819a40.h"

extern "C" {
    void FUN_0880c074(GameSelection *, int, int, int);
    void FUN_08810f80(KeyTree_08819a40 *);
    void FUN_0896f07c(void *, int, int);
    bool FUN_08839adc(UndoHistory *);
    void FUN_0883fb18(UndoHistory *, bool force);
    void FUN_088afb6c(void *);
    void FUN_088adb88(void *);
    int FUN_08ac980c(int);
    int FUN_08ac97c0(int);
}
extern int DAT_08be8510;
extern void *DAT_08bf03b8;
extern unsigned char DAT_08bec4a9;

typedef DestroyedBy<FUN_088afb6c> Panel_0881c2a0;
typedef DestroyedBy<FUN_088adb88> Lists_0881c2a0;
extern Panel_0881c2a0 *DAT_08bee43c;
extern Lists_0881c2a0 *DAT_08bee424;

struct HeldResource {
    char unk_00[32];
    GameRef resource;
};

struct DataBlock {
    void *data;
};

struct BlockTreeNode_0881c2a0 : RbNode {
    unsigned key;
    DataBlock *block;
};

struct Voice {
    virtual void v0();
    virtual void destroy();
};

struct Screen_0881c2a0 {
    int unk_00;
    unsigned char unk_04;
};
extern Screen_0881c2a0 *DAT_08be8480;

inline void deleteBlock(DataBlock *block)
{
    if (block->data)
        FUN_08a9e0c4(block->data);
    delete block;
}

inline unsigned countNodes(const ListLink *head)
{
    unsigned count = 0;
    for (const ListLink *it = head->next; it != head; it = it->next)
        ++count;
    return count;
}

inline void deleteBlocks(GameList<DataBlock *> *blocks)
{
    if (countNodes(&blocks->head) != 0) {
        ListLink *end = &blocks->head;
        for (ListLink *it = end->next; it != end; it = it->next)
            deleteBlock(static_cast<Node_088adcb8<DataBlock *> *>(it)->value);
        blocks->clear();
    }
}

inline void deleteBlocks(KeyTree_08819a40 *blocks)
{
    if (blocks->count) {
        for (RbNode *it = blocks->header.left; it != &blocks->header; it = FUN_08b89838(it))
            deleteBlock(static_cast<BlockTreeNode_0881c2a0 *>(it)->block);
        FUN_08810f80(blocks);
    }
}

extern "C" void FUN_0881c2a0(GameSelection *self)
{
    FUN_0881bdf8(self);
    DAT_08be8510 = 0;
    if (self->renderer) {
        delete self->renderer;
        self->renderer = 0;
    }
    self->unk_14.clear();
    DAT_08be8480->unk_04 = 0;
    FUN_0880c074(self, 0, 0, 0);
    FUN_0880c074(self, 1, 0, 0);
    if (self->level) {
        delete self->level;
        self->level = 0;
    }
    deleteBlocks(&self->blocks);
    deleteBlocks(&self->blocks_by_key);
    if (self->unk_314)
        FUN_0896f07c(DAT_08bf03b8, 5, (int)self->voice);
    if (self->voice)
        self->voice->destroy();
    HeldResource *holder = self->holder;
    if (holder) {
        holder->resource.clear();
        delete holder;
    }
    self->holder = 0;
    UndoHistory *history = FUN_089ecaa8()->history;
    if (history && !FUN_08839adc(history)) {
        FUN_0883fb18(history, false);
        DAT_08bec4a9 = 0;
    }
    if (DAT_08bee43c) {
        delete DAT_08bee43c;
        DAT_08bee43c = 0;
    }
    if (DAT_08bee424) {
        delete DAT_08bee424;
        DAT_08bee424 = 0;
    }
    if (FUN_08ac980c(self->unk_474))
        FUN_08ac97c0(self->unk_474);
}
