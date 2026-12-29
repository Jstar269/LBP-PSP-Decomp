/* LBPMATCH module=EBOOT.BIN start=0x0888d880 end=0x0888d9a8 symbol=FUN_0888d880 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/request_nodes.h"
#include "lbp/counted_ref_0888cddc.h"

struct Digest_0888d880 {
    int kind;
    char bytes[16];
};

struct Request_0888d880 {
    Digest_0888d880 digest;
    RequestHandle target;
    unsigned unk_18, unk_1c;
    unsigned short unk_20;
};

/* std::list of requests on the system heap: the copy constructor. */
struct RequestList_0888d880 {
    struct Node_0888d880 : ListLink {
        Request_0888d880 request;
    };

    ListLink head;
};

inline void push_back(RequestList_0888d880 *list, const Request_0888d880 &request)
{
    RequestList_0888d880::Node_0888d880 *node = allocateRequestNode<RequestList_0888d880::Node_0888d880>();
    new (&node->request) Request_0888d880(request);
    FUN_08b88fac(node, &list->head);
}

extern "C" void FUN_0888d880(RequestList_0888d880 *self, const RequestList_0888d880 *other)
{
    self->head.next = &self->head;
    self->head.prev = &self->head;
    for (const ListLink *link = other->head.next; link != &other->head; link = link->next)
        push_back(self, static_cast<const RequestList_0888d880::Node_0888d880 *>(link)->request);
}
