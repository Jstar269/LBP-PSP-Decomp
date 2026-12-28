/* LBPMATCH module=EBOOT.BIN start=0x089e444c end=0x089e45c0 symbol=FUN_089e444c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane agy1224n1, Gemini 4 Neon, high); exact match verified; names and types await human review. */
extern "C" {
    void *FUN_08b9eb88(void *dst, int c, unsigned n);
    void FUN_08ad3088(void *m);
    void FUN_08ad2810(void *m);
    void FUN_08adbc24(void *heap, void *p, int size);
    void FUN_08aa98f8(void *obj);
    void FUN_089e3cb0(void *mgr, void *key);
}

struct Mutex_089e444c { int a; };
extern Mutex_089e444c DAT_08bef8f4;
struct Heap_089e444c { char pad[32]; Mutex_089e444c lock; };
extern Heap_089e444c *DAT_08be84ac;

struct SubVtbl_089e444c {
    void (*fn_00)(void *);
};

struct SubObj_089e444c {
    SubVtbl_089e444c *vptr;
};

struct Item_089e444c {
    char pad_00[0x280];
    SubObj_089e444c sub_280;
    char pad_284[0xe4];
    unsigned flags_368;
};

struct Entry_089e444c {
    int pad_00[3];
    Item_089e444c *item_0c;
};

struct ListNodeBase_089e444c {
    ListNodeBase_089e444c *next;
    ListNodeBase_089e444c *prev;
};

struct ListNode_089e444c : ListNodeBase_089e444c {
    Entry_089e444c *val;
};

struct Pool_089e444c {
    int pad_00;
    Item_089e444c **stack;
    int pad_08[2];
    int top;
};

struct Mgr_089e444c {
    Pool_089e444c pool;
    char pad_14[0x88];
    ListNodeBase_089e444c list_9c;
    ListNodeBase_089e444c list_a4;
    ListNodeBase_089e444c list_ac;
    ListNodeBase_089e444c list_b4;
};

extern "C" void FUN_089e444c(Mgr_089e444c *self)
{
    ListNodeBase_089e444c *lists[4];
    FUN_08b9eb88(lists, 0, sizeof(lists));
    lists[0] = &self->list_b4;
    lists[1] = &self->list_ac;
    lists[2] = &self->list_a4;
    lists[3] = &self->list_9c;

    for (int i = 0; i < 4; ++i) {
        ListNodeBase_089e444c *list = lists[i];
        for (ListNodeBase_089e444c *n = list->next; n != list; n = n->next) {
            Entry_089e444c *&entry = static_cast<ListNode_089e444c *>(n)->val;
            Item_089e444c *item = entry->item_0c;
            if (item != 0) {
                FUN_08ad3088(&DAT_08bef8f4);
                self->pool.stack[--self->pool.top] = item;
                if (item->flags_368 & 8)
                    item->sub_280.vptr->fn_00(&item->sub_280);
                if (item->flags_368 & 1)
                    FUN_08aa98f8(item);
                FUN_08ad2810(&DAT_08bef8f4);
            }
            FUN_089e3cb0(self, entry);
        }
        ListNodeBase_089e444c *cur = list->next;
        while (cur != list) {
            ListNodeBase_089e444c *next = cur->next;
            Heap_089e444c *h = DAT_08be84ac;
            FUN_08ad3088(&h->lock);
            FUN_08adbc24(h, cur, 12);
            FUN_08ad2810(&h->lock);
            cur = next;
        }
        list->next = list;
        list->prev = list;
    }
}
