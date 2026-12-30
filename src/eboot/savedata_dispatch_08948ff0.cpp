/* LBPMATCH module=EBOOT.BIN start=0x08948ff0 end=0x08949590 symbol=FUN_08948ff0 lang=c++ cc=gcc404xs-Os rodata=0x08bb7690 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p37, Codex, gpt-6.3-astra, reviewed and revised in ad1229-prd1/join by Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/posted_message.h"
#include "lbp/locked_tree_heap.h"
#include "lbp/rd3b_list.h"
#include "lbp/savedata_manager_089484e4.h"

typedef SavedataManagerLayout<PostedMessage *> SavedataDispatch;

struct SavedataNode_08948ff0 {
    ListLink link;
    PostedMessage *req;
};

struct ReqHandle_08948ff0 {
    PostedRef *ptr;
    ReqHandle_08948ff0(PostedMessage *const &message) : ptr(message->target)
    {
        retainMessage(ptr);
    }
    ~ReqHandle_08948ff0()
    {
        PostedRef *object = ptr;
        if (object) {
            FUN_08ad3088(&DAT_08bef8f4);
            int remaining = --object->refs;
            FUN_08ad2810(&DAT_08bef8f4);
            if (!remaining)
                object->destroy();
        }
    }
};

struct App;
extern int DAT_08bf92f4;
extern "C" {
    App *FUN_089ecaa8(void);
    int FUN_089eb5a4(App *app);
    void FUN_08b88fc8(ListLink *node);
    void FUN_089477cc(SavedataDispatch *self, ReqHandle_08948ff0 req);
    void FUN_08947880(SavedataDispatch *self, ReqHandle_08948ff0 req);
    void FUN_08947934(SavedataDispatch *self, ReqHandle_08948ff0 req);
    void FUN_08947a88(SavedataDispatch *self, ReqHandle_08948ff0 req);
    void FUN_08947b34(SavedataDispatch *self, ReqHandle_08948ff0 req);
    void FUN_08947d44(SavedataDispatch *self, ReqHandle_08948ff0 req);
    void FUN_0894803c(SavedataDispatch *self, ReqHandle_08948ff0 req);
    void FUN_08947f10(SavedataDispatch *self, ReqHandle_08948ff0 req);
    void FUN_08948160(SavedataDispatch *self, ReqHandle_08948ff0 req);
    void FUN_0894834c(SavedataDispatch *self, ReqHandle_08948ff0 req);
    void FUN_0894826c(SavedataDispatch *self, ReqHandle_08948ff0 req);
    void FUN_08948424(SavedataDispatch *self, ReqHandle_08948ff0 req);
    void FUN_08946420(SavedataDispatch *self, ReqHandle_08948ff0 req);
}

extern "C" void FUN_08948ff0(SavedataDispatch *self)
{
    ListLink &queue = self->queue;
    if (queue.next == &queue) {
        return;
    }
    if (DAT_08bf92f4 != 0) {
        return;
    }
    if (!FUN_089eb5a4(FUN_089ecaa8())) {
        return;
    }
    SavedataNode_08948ff0 *front = reinterpret_cast<SavedataNode_08948ff0 *>(queue.next);
    PostedMessage *&current = self->request;
    assignMessage(current, front->req);
    SavedataNode_08948ff0 *pop = reinterpret_cast<SavedataNode_08948ff0 *>(queue.next);
    FUN_08b88fc8(&pop->link);
    releaseMessage(pop->req);
    freeTreeNode(pop, sizeof(*pop));
    switch (current->kind) {
    case 1: FUN_089477cc(self, current); break;
    case 2: FUN_08947880(self, current); break;
    case 3: FUN_08947934(self, current); break;
    case 4: FUN_08947a88(self, current); break;
    case 5: FUN_08947b34(self, current); break;
    case 6: FUN_08947d44(self, current); break;
    case 7: FUN_0894803c(self, current); break;
    case 8: FUN_08947f10(self, current); break;
    case 9: FUN_08948160(self, current); break;
    case 10: FUN_0894834c(self, current); break;
    case 11: FUN_0894826c(self, current); break;
    case 12: FUN_08948424(self, current); break;
    case 13:
        fillSavedata_08947f10(&self->dialog);
        self->dialog.param.mode = 7;
        break;
    case 14: FUN_08946420(self, current); break;
    }
    self->state = 1;
}
