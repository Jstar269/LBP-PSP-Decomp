/* LBPMATCH module=EBOOT.BIN start=0x0883dbac end=0x0883e244 symbol=FUN_0883dbac lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p13, Codex, gpt-6.3-astra); near miss, NOT exact; names and types await human review. */
#include "lbp/undo_menu_0883e504.h"
#include "lbp/resource_slot.h"

inline void *operator new(unsigned, void *p) throw() { return p; }
struct Item_0883dbac : Page_0883e504 {
    Item_0883dbac(const Item_0883dbac &other) {
        id = other.id;
        buffer = other.buffer;
        length = other.length;
        capacity = other.capacity;
        owned = other.owned;
        retainResource(owned);
        tail = other.tail;
    }
    Item_0883dbac &operator=(const Item_0883dbac &other) {
        id = other.id;
        buffer = other.buffer;
        length = other.length;
        capacity = other.capacity;
        assignResource(&owned, other.owned);
        tail = other.tail;
        return *this;
    }
    ~Item_0883dbac();
};
typedef Item_0883dbac Page;
extern "C" void FUN_08840ae8(Page *);
inline Item_0883dbac::~Item_0883dbac() { FUN_08840ae8(this); }
extern "C" Page *FUN_0883d5c4(Page *, Page *, Page *);
extern "C" void FUN_08b886b0(const char *) __attribute__((noreturn));
extern "C" void FUN_08b8829c() __attribute__((noreturn));

struct Pages_0883dbac {
    Page *begin, *end, *limit;

    static void copy(Page *first, Page *last, Page *out) {
        for (; first != last; ++first, ++out)
            new (out) Page(*first);
    }
    static void fill(Page *out, unsigned n, const Page &value) {
        for (unsigned i = 0; i != n; ++i, ++out)
            new (out) Page(value);
    }
    static const unsigned &maximum(const unsigned &a, const unsigned &b) {
        return a < b ? b : a;
    }
};

extern "C" void FUN_0883dbac(Pages_0883dbac *v, Page *position, unsigned n, const Page &value)
{
    if (!n)
        return;
    if (unsigned(v->limit - v->end) >= n) {
        Page saved(value);
        unsigned after = v->end - position;
        Page *oldEnd = v->end;
        if (after > n) {
            v->copy(v->end - n, v->end, v->end);
            v->end += n;
            Page *out = oldEnd;
            Page *it = oldEnd - n;
            for (int left = it - position; left > 0; --left)
                *--out = *--it;
            for (Page *it = position; it != position + n; ++it)
                *it = saved;
        } else {
            v->fill(v->end, n - after, saved);
            v->end += n - after;
            v->copy(position, oldEnd, v->end);
            v->end += after;
            for (Page *it = position; it != oldEnd; ++it)
                *it = saved;
        }
    } else {
        const unsigned maxSize = unsigned(-1) / sizeof(Page);
        unsigned size = v->end - v->begin;
        if (maxSize - size < n)
            FUN_08b886b0("vector::_M_fill_insert");
        unsigned capacity = size + v->maximum(size, n);
        if (capacity < size)
            capacity = maxSize;
        if (capacity > maxSize)
            FUN_08b8829c();
        Page *storage = static_cast<Page *>(::operator new(capacity * sizeof(Page)));
        Page *out = FUN_0883d5c4(v->begin, position, storage);
        v->fill(out, n, value);
        out = FUN_0883d5c4(position, v->end, out + n);
        Page *last = v->end;
        for (Page *it = v->begin; it != last; ++it)
            it->~Page();
        if (v->begin)
            ::operator delete(v->begin);
        v->begin = storage;
        v->end = out;
        v->limit = storage + capacity;
    }
}

// Near miss. Two instructions short. The insertion position stays in s7 instead of spilling at sp+40.
// Tried a value iterator, pointer ranges, counted fills, reverse copy loops and page tail copies.
// near miss from lane ad1229-p13 (unreviewed)
