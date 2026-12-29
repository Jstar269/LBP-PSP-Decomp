/* LBPMATCH module=EBOOT.BIN start=0x08914514 end=0x08914644 symbol=FUN_08914514 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m09, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/node_list_088f87ec.h"

extern "C" {
    void FUN_088050b8(void *);
    int FUN_08ac980c(int);
    void FUN_08b88fac(ListLink *, ListLink *);
    void FUN_08b88fc8(ListLink *);
}

struct Load_08914514 {
    int task;
    char unk_04[36];
    void *resource;

    ~Load_08914514()
    {
        if (resource)
            FUN_088050b8(resource);
    }
};

struct LoadNode : ListLink {
    Load_08914514 *load;
};

struct Loader_08914514 {
    char unk_00[12];
    NodeList<LoadNode> loads;
};
extern "C" void FUN_08914308(ListLink *, Load_08914514 **);

struct LoadList : NodeList<LoadNode> {
    LoadList() { next = this; prev = this; }
    ~LoadList()
    {
        LoadNode *node = begin();
        LoadNode *last = end();
        while (node != last) {
            LoadNode *old = node;
            node = after(node);
            FUN_08adbc24(game_heap(), old, sizeof(LoadNode));
        }
    }
    void append(Load_08914514 *const &load)
    {
        LoadNode *node = static_cast<LoadNode *>(FUN_08adbb84(game_heap(), sizeof(LoadNode)));
        new (&node->load) Load_08914514 *(load);
        FUN_08b88fac(node, this);
    }
    void removeFirst()
    {
        ListLink *node = next;
        FUN_08b88fc8(node);
        FUN_08adbc24(game_heap(), node, sizeof(LoadNode));
    }
};

/* Frees the loads whose task is over. */
extern "C" void FUN_08914514(Loader_08914514 *self)
{
    NodeList<LoadNode> &loads = self->loads;
    LoadList finished;
    bool any = false;
    for (LoadNode *node = loads.begin(); node != loads.end(); node = LoadList::after(node)) {
        Load_08914514 *load = node->load;
        if (!FUN_08ac980c(load->task)) {
            any = true;
            finished.append(load);
            FUN_08914308(&loads, &load);
        }
    }
    if (any) {
        while (!finished.empty()) {
            Load_08914514 *load = finished.begin()->load;
            finished.removeFirst();
            delete load;
        }
    }
}
