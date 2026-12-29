/* LBPMATCH module=EBOOT.BIN start=0x08a49868 end=0x08a49a68 symbol=FUN_08a49868 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b10, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
struct Thing_08a49868;

struct ThingLink_08a49868 {
    ThingLink_08a49868 *next, *prev;
    Thing_08a49868 *thing;
};

struct ThingState_08a49868 {
    unsigned unk_0 : 6;
    bool held : 1;
};

struct ThingMethods_08a49868 {
    int unk_00[37];
    ThingState_08a49868 *(*state)(Thing_08a49868 *);
};

/* The names in this file (plan, blocks, joints, held) are guesses from the shape of the code. */
struct PointerRange_08a49868 {
    void **first, **last, **limit;
    int size() const { return last - first; }
};

struct Plan_08a49868 {
    int unk_00[6];
    PointerRange_08a49868 joints;
    PointerRange_08a49868 blocks;
};

struct Thing_08a49868 {
    ThingMethods_08a49868 *methods;
    int unk_04[16];
    int kind;
    int unk_48[20];
    Thing_08a49868 *group;
    ThingLink_08a49868 members;
    int unk_a8[105];
    int plan_mode;
    Plan_08a49868 *plan;
    Thing_08a49868 *plan_root;
    bool plan_held;
    int block_count, joint_count;

    bool is_block() const { return kind == 4 || kind == 5; }
    bool is_joint() const { return kind == 23 || kind == 56; }
    bool is_held() { return methods->state(this)->held; }
};

struct EditState_08a49868 {
    int unk_00;
    bool active;
};

extern EditState_08a49868 *DAT_08be8480;

static inline bool any_held(Thing_08a49868 *root)
{
    for (ThingLink_08a49868 *link = root->members.next; link != &root->members; link = link->next) {
        bool held = link->thing->is_held();
        if (held)
            return held;
    }
    return false;
}

struct Counts_08a49868 {
    int blocks, joints;
    Counts_08a49868() : blocks(0), joints(0) {}
    void add(const Thing_08a49868 *thing)
    {
        switch (thing->kind) {
        case 4:
        case 5:
            ++blocks;
            break;
        case 23:
        case 56:
            ++joints;
            break;
        }
    }
};

static inline void count_kind(const Thing_08a49868 *thing, int &blocks, int &joints)
{
    switch (thing->kind) {
    case 23:
    case 56:
        ++joints;
        break;
    case 4:
    case 5:
        ++blocks;
        break;
    }
}

/* Whether a thing still looks the way it did when its plan was made. */
extern "C" bool FUN_08a49868(Thing_08a49868 *self)
{
    if (!self->plan)
        return false;
    Thing_08a49868 *root = self->group ? self->group : self;
    if (DAT_08be8480 && DAT_08be8480->active) {
        bool held = any_held(root);
        if (self->plan_held != held)
            return false;
    }
    int joints = 0, blocks = 0;
    if (self->group) {
        for (ThingLink_08a49868 *link = root->members.next; link != &root->members; link = link->next)
            count_kind(link->thing, blocks, joints);
    } else {
        count_kind(self, blocks, joints);
    }
    if (self->plan_mode == 2)
        return root == self->plan_root;
    return root == self->plan_root && blocks == self->block_count && joints == self->joint_count
        && blocks == self->plan->blocks.size() && joints == self->plan->joints.size();
}

// 129 of 128 words. Ours has one extra andi 0xff on the held flag before the comparison, and compares block_count through a second
// register where retail keeps the counted number in t1.
// Ruled out: int, unsigned and bool results of any_held, break and return forms, a do loop, a Counts struct, both declaration orders,
// both case orders, both operand orders of every comparison, O3, gcc402x, gcc402t, gcc404x, gcc404xl.
// near miss from lane ad1227-b10 (unreviewed)
