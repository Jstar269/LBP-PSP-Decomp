/* LBPMATCH module=EBOOT.BIN start=0x088ebd20 end=0x088ebf44 symbol=FUN_088ebd20 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b15, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
/* The constructor of the editor behind DAT_08beee0c. */
#include "lbp/current_selection.h"

extern "C" void *memset(void *to, int value, unsigned size);
extern "C" void *memcpy(void *to, const void *from, unsigned size);

inline void clearList(ListLink &list)
{
    list.next = &list;
    list.prev = &list;
}

inline void initTree(RbTree &tree)
{
    memset(&tree.header, 0, sizeof(tree.header));
    tree.count = 0;
    tree.header.color = 0;
    tree.header.parent = 0;
    tree.header.left = &tree.header;
    tree.header.right = &tree.header;
}

struct EditorService_088ebd20 {
    char unk_00;
    EditorService_088ebd20();
};
extern void *DAT_08bb49c0[];
extern const int DAT_08beeb60[81];
extern const int DAT_08beeca4;
extern "C" {
    void FUN_088b2dd0(void *self, int a, int b);
    void FUN_088e90cc(PageStack *pages);
    void FUN_088f8a64(TransferQueue_088f862c *queue);
    void FUN_089f1a64(int id);
    void FUN_089f19c0(int id);
    void FUN_08961c20(EditorService_088ebd20 *service);
    void FUN_08884a78();
}
inline EditorService_088ebd20::EditorService_088ebd20() { FUN_08961c20(this); }

extern "C" void FUN_088ebd20(Screen_088ebf44 *self)
{
    FUN_088b2dd0(self, 5, 17);
    self->vtable = DAT_08bb49c0;
    FUN_088e90cc(&self->pages);
    self->unk_38 = 0;
    self->unk_3c = 0;
    self->messages = 0;
    self->mode = 0;
    self->unk_48 = 0;
    self->unk_4c = SCREEN_STATE_0;
    self->unk_50 = 0;
    self->unk_54 = 0;
    self->unk_58 = 0;
    self->unk_5c = 0;
    self->unk_60 = 0;
    self->unk_64 = 0xffff;
    self->unk_68 = 0;
    self->next = 0;
    self->delay = 0;
    self->list = 0;
    self->item_list = 2;
    self->item_id = 0;
    self->unk_a0 = 0;
    self->unk_a4 = 0;
    self->unk_a8 = 0;
    self->unk_ac = 0;
    self->unk_b0 = 0;
    self->unk_b4 = 0;
    self->unk_b8 = 0;
    self->unk_bc = 0;
    self->unk_c0 = 0;
    clearList(self->items);
    self->text = 0;
    self->unk_d0_0 = 0;
    self->unk_d0_1 = false;
    self->unk_d0_2 = false;
    self->unk_d0_3 = false;
    self->unk_d0_4 = 0;
    self->unk_d0_6 = 0;
    self->unk_d0_7 = 0;
    self->unk_d0_8 = false;
    self->unk_d0_9 = 0;
    self->unk_d0_11 = false;
    self->unk_d0_12 = 0;
    self->unk_d0_13 = false;
    self->unk_d0_14 = false;
    self->unk_d0_15 = 0;
    self->unk_d0_16 = false;
    self->unk_d0_17 = true;
    self->unk_d0_18 = true;
    self->unk_d0_19 = false;
    self->unk_d0_20 = false;
    self->unk_d0_21 = false;
    self->unk_d0_22 = false;
    self->unk_d0_23 = false;
    self->unk_d0_24 = false;
    self->unk_d0_25 = false;
    self->unk_d0_26 = false;
    self->unk_d0_27 = false;
    self->pending = false;
    self->queued = false;
    self->unk_d4 = 0;
    self->unk_d8 = 248;
    self->unk_dc = 0;
    initTree(self->map_e0.tree);
    FUN_088f8a64(&self->transfers);
    clearList(self->list_130);
    clearList(self->list_138);
    self->unk_288 = 0;
    self->unk_28c.init();
    self->adhoc_menu = -1;
    self->unk_29c = 0;
    self->unk_2a0 = false;
    self->unk_2a4 = 0;
    self->exception_type = 0;
    self->adhoc_mode = 0;
    self->player = -1;
    self->unk_2b4 = false;
    self->unk_2b8 = 0;
    self->unk_2bc = 0;
    self->memory_block = 0;
    FUN_089f1a64(15);
    DAT_08beee0c = self;
    memset(self->lists, 0, sizeof(self->lists));
    memcpy(self->queue, DAT_08beeb60, sizeof(self->queue));
    self->queue_count = DAT_08beeca4;
    self->unk_34 = new EditorService_088ebd20;
    FUN_08884a78();
    FUN_089f19c0(15);
}
