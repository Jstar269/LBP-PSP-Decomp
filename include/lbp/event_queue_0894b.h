#ifndef LBP_EVENT_QUEUE_0894B_H
#define LBP_EVENT_QUEUE_0894B_H

/* A list of events; an event of kind 0 holds a list of its own (0x0894b31c makes one, 0x0894c0c4 walks them). */
#ifndef LBP_PLACEMENT_NEW
#define LBP_PLACEMENT_NEW
inline void *operator new(unsigned, void *p) throw() { return p; }
#endif

struct Buffer_08906050;
struct Event_0894b {
#ifdef LBP_EVENT_VIRTUAL
    virtual ~Event_0894b();
    virtual void v2();
    virtual void write(Buffer_08906050 *, int, int);
    explicit Event_0894b(int type) : kind(type) {}
#else
    void *vtable;  /* flat constructors that install the address point directly */
#endif
    int kind;

    int type() const { return kind; }
};
struct EventQueue_0894b;

extern "C" {
    void *FUN_08a9e838(unsigned size);
    extern char DAT_08bb7798, DAT_08bb77d8, DAT_08bb77f8, DAT_08bb7818;
}

/* Kinds 2 and 3. */
struct NumberEvent_0894b : Event_0894b {
    int number;
};
struct QueueEvent_0894b : Event_0894b {
    EventQueue_0894b *queue;
};

struct EventVector_0894b;
extern "C" void FUN_0894a948(EventVector_0894b *v, Event_0894b **at, Event_0894b *const *x);   /* std::vector::_M_insert_aux */

/* std::vector<Event_0894b *>. */
struct EventVector_0894b {
    Event_0894b **start;
    Event_0894b **finish;
    Event_0894b **end_of_storage;

    EventVector_0894b() : start(0), finish(0), end_of_storage(0) {}
    Event_0894b **begin() { return start; }
    Event_0894b **end() { return finish; }
    void push_back(Event_0894b *const &x)
    {
        Event_0894b **at = finish;
        if (at != end_of_storage) {
            new (at) Event_0894b *(x);
            finish = at + 1;
        } else
            FUN_0894a948(this, at, &x);
    }
};

struct EventQueue_0894b {
    int state;
    unsigned tag;
    int unk_08;
    EventVector_0894b events;
    int unk_18;
    unsigned offset;
    unsigned size;

    EventQueue_0894b() : state(0), tag(0), unk_08(0), events(), unk_18(1), offset(0), size(0) {}
    static void *operator new(unsigned size) { return FUN_08a9e838(size); }
};

#endif
