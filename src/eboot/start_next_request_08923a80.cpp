/* LBPMATCH module=EBOOT.BIN start=0x08923a80 end=0x08923c70 symbol=FUN_08923a80 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b07, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/request_nodes.h"

struct App;
struct Request_08923a80;
struct SelfHandle_08923a80 {
    Request_08923a80 *p;

    explicit SelfHandle_08923a80(Request_08923a80 *self);
    SelfHandle_08923a80(const SelfHandle_08923a80 &);
    ~SelfHandle_08923a80();
};
struct Request_08923a80 : PostedRef {
    char unk_08[64];
    void (*on_start)(const SelfHandle_08923a80 &, void *);
    void (*on_finish)(const SelfHandle_08923a80 &, void *);
    void *start_argument;
    void *finish_argument;

    void start()
    {
        if (on_start) {
            SelfHandle_08923a80 self(this);
            on_start(self, start_argument);
        }
    }
};
inline SelfHandle_08923a80::SelfHandle_08923a80(Request_08923a80 *self)
{
    FUN_08ad3088(&DAT_08bef8f4);
    ++self->refs;
    FUN_08ad2810(&DAT_08bef8f4);
    p = self;
}
inline SelfHandle_08923a80::~SelfHandle_08923a80() { releaseMessage(p); }
struct RequestList_08923a80 {
    ListLink head;

    bool empty() const { return head.next == &head; }
    RequestHandle &front() { return static_cast<RequestNode *>(head.next)->item; }
    void pop_front();
};
struct Queue_08923a80 {
    int unk_00;
    int state;
    char unk_08[152];
    RequestList_08923a80 waiting;
    RequestHandle current;
};

extern "C" int DAT_08bf92f4;
extern "C" App *FUN_089ecaa8();
extern "C" int FUN_089eb5a4(App *);
extern "C" void FUN_08b88fc8(ListLink *);

inline void RequestList_08923a80::pop_front()
{
    RequestNode *node = static_cast<RequestNode *>(head.next);
    FUN_08b88fc8(node);
    node->item.~RequestHandle();
    freeTreeNode(node, sizeof(*node));
}

extern "C" void FUN_08923a80(Queue_08923a80 *queue)
{
    if (!queue->waiting.empty() && !DAT_08bf92f4 && FUN_089eb5a4(FUN_089ecaa8())) {
        RequestHandle &current = queue->current;
        current = queue->waiting.front();
        queue->waiting.pop_front();
        static_cast<Request_08923a80 *>(current.p)->start();
        queue->state = 1;
    }
}
