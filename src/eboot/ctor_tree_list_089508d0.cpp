/* LBPMATCH module=EBOOT.BIN start=0x089508d0 end=0x0895094c symbol=_ZN12Obj_089508d0C1Ev lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane agy1224n1, Gemini 4 Neon, high); exact match verified; names and types await human review. */
extern "C" {
    extern void *DAT_08bb7b00[];
    void *FUN_08b9eb88(void *dst, int val, unsigned int n);
}

enum RbColor_089508d0 { RB_RED_089508d0 = 0, RB_BLACK_089508d0 = 1 };
struct RbNode_089508d0 {
    RbColor_089508d0 color;
    RbNode_089508d0 *parent;
    RbNode_089508d0 *left;
    RbNode_089508d0 *right;
};

struct RbTree_089508d0 {
    int comparator;
    RbNode_089508d0 header;
    unsigned int count;

    RbTree_089508d0()
    {
        FUN_08b9eb88(&header, 0, sizeof(header));
        count = 0;
        header.color = RB_RED_089508d0;
        header.parent = 0;
        header.left = &header;
        header.right = &header;
    }
};

struct ListNode_089508d0 {
    ListNode_089508d0 *next;
    ListNode_089508d0 *prev;

    ListNode_089508d0()
    {
        next = this;
        prev = this;
    }
};

struct Obj_089508d0 {
    void **vtable;
    int unk_04;
    int unk_08;
    RbTree_089508d0 tree_0c;
    ListNode_089508d0 list_24;

    Obj_089508d0();
};

Obj_089508d0::Obj_089508d0() : vtable(DAT_08bb7b00), unk_04(0), unk_08(0)
{
}
