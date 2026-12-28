/* LBPMATCH module=EBOOT.BIN start=0x089576d4 end=0x08957838 symbol=FUN_089576d4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22vb, Gemini 4 Neon), after src/eboot/destroy_maps_0894f7c0.cpp; exact match verified; names and types await human review. */
extern char DAT_08bb7e10[], DAT_08bb7e64[], DAT_08bb7a48[];
extern void *DAT_08be84a0;
extern "C" {
    void FUN_08adbc24(void *heap, void *p, unsigned size);
    void FUN_0895094c(void **p);
}

struct PlainRef_089576d4;
struct PlainRefVtbl_089576d4 {
    void *slot0;
    void (*destroy)(PlainRef_089576d4 *);
};

struct PlainRef_089576d4 {
    PlainRefVtbl_089576d4 *vptr;
    int refs;
};

struct ListNode_089576d4 {
    ListNode_089576d4 *next;
    ListNode_089576d4 *prev;
    PlainRef_089576d4 *value;
};

struct ListHead_089576d4 {
    ListNode_089576d4 *next;
    ListNode_089576d4 *prev;

    void clear()
    {
        ListNode_089576d4 *cur = next;
        while (cur != reinterpret_cast<ListNode_089576d4 *>(this)) {
            ListNode_089576d4 *next_node = cur->next;
            PlainRef_089576d4 *ref = cur->value;
            if (ref != 0 && --ref->refs == 0)
                ref->vptr->destroy(ref);
            FUN_08adbc24(DAT_08be84a0, cur, sizeof(ListNode_089576d4));
            cur = next_node;
        }
        next = reinterpret_cast<ListNode_089576d4 *>(this);
        prev = reinterpret_cast<ListNode_089576d4 *>(this);
    }

    ~ListHead_089576d4()
    {
        ListNode_089576d4 *cur = next;
        while (cur != reinterpret_cast<ListNode_089576d4 *>(this)) {
            ListNode_089576d4 *next_node = cur->next;
            PlainRef_089576d4 *ref = cur->value;
            if (ref != 0 && --ref->refs == 0)
                ref->vptr->destroy(ref);
            FUN_08adbc24(DAT_08be84a0, cur, sizeof(ListNode_089576d4));
            cur = next_node;
        }
    }
};

struct OwnerBase_089576d4 {
    void *vtable;
    void *secondary;
    char pad_08[40];

    ~OwnerBase_089576d4()
    {
        FUN_0895094c(&secondary);
        vtable = DAT_08bb7a48;
    }
};

struct Owner_089576d4 : OwnerBase_089576d4 {
    ListHead_089576d4 lists[4];

    ~Owner_089576d4()
    {
        vtable = DAT_08bb7e10;
        secondary = DAT_08bb7e64;
        for (int i = 0; i < 4; ++i)
            lists[i].clear();
    }
};

extern "C" void FUN_089576d4(Owner_089576d4 *owner)
{
    owner->~Owner_089576d4();
}
