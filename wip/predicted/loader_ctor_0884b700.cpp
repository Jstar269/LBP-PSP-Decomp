/* LBPMATCH module=EBOOT.BIN start=0x0884b700 end=0x0884b824 symbol=_ZN15Loader_0884b700C1EPvi lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m01, Claude Code, Claude Sonnet 5.6), in the form that fits the notes of wip/loader_ctor_0884b700.cpp; compared 2026-12-28 (lbplibrary.py): 73 words for 73, 3 differ outside relocations; names and types await human review. */
#include "lbp/handle_slots_object_0884bd98.h"
#include "lbp/rbnode.h"

extern "C" void *memset(void *, int, unsigned);
extern "C" void FUN_0884a0c0();

struct Mutex_0888f6a8 {
    char unk_00[8];
    Mutex_0888f6a8();
};
struct FlagMutex_08887480 {
    char unk_00[164];
    FlagMutex_08887480();
};
struct Worker_0888b860 {
    char unk_00[4];
    Worker_0888b860();
};

struct Map_0884b700 {
    int compare;
    RbNode header;
    unsigned count;

    Map_0884b700()
    {
        memset(&header, 0, sizeof(header));
        count = 0;
        header.unk_00 = 0;
        header.parent = 0;
        header.left = &header;
        header.right = &header;
    }
};

struct Queue_0884b700 {
    int unk_00;
    int capacity;
    RequestHandle *slots;
    int head;
    int tail;
    bool open;
    bool closed;

    Queue_0884b700(int size) : capacity(size), slots(new RequestHandle[size])
    {
        closed = false;
        tail = 0;
        head = 0;
        open = true;
    }
};

enum LoaderPhase_0884b700 {
    LOADER_PHASE_NONE
};

struct Loader_0884b700 : Base_088794c4 {
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();

    LoaderPhase_0884b700 phase;
    int unk_cc;
    int unk_d0;
    bool unk_d4;
    bool unk_d5;
    bool ready;
    int unk_d8;
    bool unk_dc;
    Queue_0884b700 queue;
    Map_0884b700 map;
    Mutex_0888f6a8 mutex;
    FlagMutex_08887480 flag_mutex;
    Worker_0888b860 worker;

    Loader_0884b700(void *owner, int size);
};

Loader_0884b700::Loader_0884b700(void *owner, int size)
    : Base_088794c4(owner, FUN_0884a0c0, 3), phase(LOADER_PHASE_NONE), unk_cc(0), queue(size)
{
    unk_d5 = false;
    unk_d0 = 0;
    unk_dc = true;
    ready = true;
    unk_d8 = 0;
    unk_d4 = false;
}
// phase (+200) is an enum (a pointer gives the same code): its alias set differs from the int at +204, and the scheduler then stores it
// after the second vptr.
