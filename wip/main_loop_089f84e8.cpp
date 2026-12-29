/* LBPMATCH module=EBOOT.BIN start=0x089f84e8 end=0x089f8748 symbol=FUN_089f84e8 lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b22, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/text_concat.h"
#include "lbp/rd3b_list.h"
#include "lbp/sys_heap.h"

/* The main thread: takes the application's events from their list until the exit clears the flag. */
struct EventQueue;
struct SystemManager {
    virtual void v0();
    virtual void destroy();
    char unk_04[24];
    EventQueue *events;     /* +0x1c */
    SystemManager();
};
struct EventCallback {
    virtual void call();
    void (*function)();

    EventCallback(void (*f)()) : function(f) {}
};
struct NumberText;
inline SysHeap *&sys_heap() { static SysHeap *heap; return heap; }

extern SystemManager *DAT_08bf9350;
extern ListLink DAT_08bf3850;
extern ListLink *const DAT_08bc2ba8;
extern volatile int DAT_08bf3a1c;    /* cleared by another thread */
extern void *DAT_08bc2b78[];

extern "C" {
    void FUN_08aa0f4c(SystemManager *made);
    void FUN_08a9d390(NumberText *made, int number);
    void FUN_08a9bff8(Text *text);
    void FUN_08a9b508(EventQueue *events, EventCallback *callback, int event, int arg);
    void FUN_089f7ef4();
    void FUN_089f83b8();
    void FUN_08aa09d0();
    void FUN_08aa0e30();
    void FUN_08ad17dc(int code);
    void *FUN_089ecaa8();
    void FUN_089eb254(void *app);
    void FUN_089eb2d4(void *app);
    void FUN_08b88fc8(ListLink *link);
    void FUN_08ad3088(void *lock);
    void FUN_08ad2810(void *lock);
    void FUN_08adbc24(void *heap, void *block, int size);
    int sceKernelDelayThreadCB(int time);
}
inline SystemManager::SystemManager() { FUN_08aa0f4c(this); }

/* The number of an event as a text. */
struct NumberText {
    char unk_00[24];

    NumberText(int number);
    ~NumberText();
};
inline NumberText::NumberText(int number) { FUN_08a9d390(this, number); }
inline NumberText::~NumberText() { FUN_08a9bff8(reinterpret_cast<Text *>(this)); }

inline EventQueue *eventsFor(const NumberText &) { return DAT_08bf9350->events; }
inline void eraseEvent(KeyNode *node)
{
    FUN_08b88fc8(reinterpret_cast<ListLink *>(node));
    SysHeap *heap = sys_heap();
    FUN_08ad3088(heap->lock);
    FUN_08adbc24(heap, node, sizeof(KeyNode));
    FUN_08ad2810(heap->lock);
}

extern "C" int FUN_089f84e8()
{
    new SystemManager;
    FUN_08a9b508(eventsFor(NumberText(0)), new EventCallback(FUN_089f7ef4), 0, 0);
    FUN_08a9b508(eventsFor(NumberText(11)), new EventCallback(FUN_089f83b8), 11, 0);
    DAT_08bf3a1c = 1;
    while (DAT_08bf3a1c == 1) {
        FUN_08aa09d0();
        if (DAT_08bf3850.next != &DAT_08bf3850) {
            int pauses = 0;
            ListLink *end = DAT_08bc2ba8;
            while (DAT_08bf3850.next != end) {
                KeyNode *node = reinterpret_cast<KeyNode *>(DAT_08bf3850.next);
                int event = node->key;
                eraseEvent(node);
                if ((event & 0x10000) || (event & 0x80000))
                    pauses++;
                else if (event & 0x40000)
                    pauses--;
            }
            if (pauses > 0)
                FUN_089eb254(FUN_089ecaa8());
            else if (pauses < 0)
                FUN_089eb2d4(FUN_089ecaa8());
        }
        sceKernelDelayThreadCB(15000);
    }
    FUN_08aa0e30();
    if (DAT_08bf9350)
        DAT_08bf9350->destroy();
    DAT_08bf3a1c = 0;
    FUN_08ad17dc(0);
    return 0;
}
// A first draft from the disassembly, compiled once (reader, 29 December): MISSING_SYMBOLS, the vtables of EventCallback and SystemManager are not placed.
// near miss from lane ad1227-b22 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet
