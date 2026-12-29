/* LBPMATCH module=EBOOT.BIN start=0x08835f50 end=0x08836190 symbol=FUN_08835f50 lang=c++ cc=gcc404xs-Os rodata=0x08baddec */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p13, Codex, gpt-6.3-astra); MATCH-PENDING matching idiom: discarded size results at three observed traversal sites; near miss, NOT exact; names and types await human review. */
#include "lbp/game_list_0883b5e8.h"

struct Value_08835f50 { int words[10]; };
struct Results_08835f50;
extern "C" void FUN_0882e704(Results_08835f50 *, const Results_08835f50 *);
extern "C" void FUN_08827e84(Results_08835f50 *, const Results_08835f50 *);

struct Results_08835f50 {
    ListLink head;
    Results_08835f50(const Results_08835f50 &from) { FUN_0882e704(this, &from); }
    Results_08835f50 &operator=(const Results_08835f50 &from) {
        FUN_08827e84(this, &from);
        return *this;
    }
    void dispose() {
        for (ListLink *it = head.next; it != &head; ) {
            ListLink *node = it;
            it = it->next;
            FUN_08adbc24(DAT_08be84a0, node, sizeof(GameList_0883b5e8<Value_08835f50>::Node));
        }
    }
    void clear() {
        dispose();
        head.next = &head;
        head.prev = &head;
    }
    unsigned size() const {
        unsigned count = 0;
        for (ListLink *it = head.next; it != &head; it = it->next)
            ++count;
        return count;
    }
    ~Results_08835f50() { dispose(); }
};
struct Input_08835f50 {
    int first, second, kind;
    bool flag, active;
    Input_08835f50(int a, int b, int k) : first(a), second(b), flag(false), active(false) { kind = k; }
};
struct Work_08835f50 {
    Input_08835f50 *input;
    GameList_0883b5e8<int> values;
    int a, b, c, d;
    bool active;
    int count, unk_24, unk_28, unk_2c, unk_30;
    char pad_34[12];
    int unk_40, unk_44, unk_48;
    char pad_4c[56];
    Work_08835f50();
    ~Work_08835f50() { delete input; }
    void set(int n) { a = b = d = c = n; }
};
struct Owner_08835f50 {
    char pad_00[40];
    Results_08835f50 current, result;
};
extern "C" void FUN_0883335c(Owner_08835f50 *, Work_08835f50 *, int);
extern "C" void FUN_088308a0(Owner_08835f50 *);
extern "C" void FUN_08835930(Owner_08835f50 *);

extern "C" Results_08835f50 FUN_08835f50(Owner_08835f50 *owner, int kind, int a, int b, int arg)
{
    Work_08835f50 *work = new Work_08835f50;
    work->input = new Input_08835f50(a, b, kind);
    switch (kind) {
    case 2: work->set(1); break;
    case 1: work->set(0); break;
    case 5: work->set(3); break;
    case 3: work->set(2); break;
    case 4: work->set(4); break;
    case 6: work->set(5); break;
    }
    ++work->count;
    work->unk_48 = 7;
    work->unk_28 = 0;
    work->unk_30 = 7;
    work->active = true;
    work->unk_40 = 0;
    work->unk_24 = 0;
    Results_08835f50 saved(owner->current);
    owner->current.clear();
    FUN_0883335c(owner, work, arg);
    owner->current.size();
    FUN_088308a0(owner);
    owner->current.size();
    FUN_08835930(owner);
    owner->current.size();
    owner->result = owner->current;
    owner->current = saved;
    delete work;
    return owner->result;
}

// Near miss. One instruction short. The saved list sentinel stays in sp and the work stores differ.
// Varied the input constructor, chained assignments, store order and clear versus disposal.
// near miss from lane ad1229-p13 (unreviewed)
