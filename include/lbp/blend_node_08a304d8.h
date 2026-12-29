#ifndef LBP_BLEND_NODE_08A304D8_H
#define LBP_BLEND_NODE_08A304D8_H
/* A node that evaluates two input nodes into temporary slots and combines them by a weight. */
struct IndexFreeList;
extern "C" int FUN_08a2e6f8(IndexFreeList *list);
extern "C" void FUN_08a2e71c(IndexFreeList *list, int index);

struct EvalNode {
    virtual void slot_00();
    virtual void slot_04();
    virtual void slot_08();
    virtual void slot_0c();
    virtual void slot_10();
    virtual int evaluate(IndexFreeList *slots, void *pool);     /* returns the slot that holds the result */
};

struct BlendNode {
    char unk_00[12];
    EvalNode *first;
    EvalNode *second;
    float weight;
};
#endif
