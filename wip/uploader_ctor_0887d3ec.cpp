/* LBPMATCH module=EBOOT.BIN start=0x0887d3ec end=0x0887d550 symbol=_ZN17Uploader_0887d3ecC1Ei lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m02, Claude Code, Claude Sonnet 5.6); near miss, NOT exact; names and types await human review. */
struct Item_0887d3ec {
    int state;
    int unk_04, unk_08;
    Item_0887d3ec() : state(0) {}
    ~Item_0887d3ec();
};
struct Queue_0887d3ec {
    int unk_00;
    int capacity;
    Item_0887d3ec *items;
    int head, tail;
    bool empty, full;
    Queue_0887d3ec(int count) : capacity(count) {
        items = new Item_0887d3ec[count];
        empty = true;
        full = false;
        tail = 0;
        head = 0;
    }
};
struct Slot_0887d3ec {
    void *owner;
    int unk_04, unk_08;
    Slot_0887d3ec() : owner(0) {}
};
struct Lock_0888b860 {
    Lock_0888b860();
    char unk_00[164];
};
struct Node_0887d3ec {
    int color;
    Node_0887d3ec *parent, *left, *right;
};
struct Map_0887d3ec {
    int compare;
    Node_0887d3ec header;
    unsigned count;
    Map_0887d3ec() {
        __builtin_memset(&header, 0, sizeof(header));
        count = 0;
        header.color = 0;
        header.parent = 0;
        header.left = &header;
        header.right = &header;
    }
};
struct Member_0888f6a8 {
    Member_0888f6a8();
    char unk_00[8];
};
extern char DAT_08bd6488[];
struct Uploader_0887d3ec;
extern Uploader_0887d3ec *DAT_08bedba4;

struct Singleton_0887d3ec {
    Singleton_0887d3ec();
};
struct Uploader_0887d3ec : Singleton_0887d3ec {
    const char *contentTypes[4];
    const void *table;
    Queue_0887d3ec queue;
    Slot_0887d3ec slots[4];
    Lock_0888b860 first;
    int unk_100;
    Lock_0888b860 second;
    Map_0887d3ec byId;
    bool unk_1c0;
    int unk_1c4;
    long long unk_1c8;
    Member_0888f6a8 member;
    char name[128];
    bool unk_258;
    int unk_25c;
    Uploader_0887d3ec(int count);
};

inline Singleton_0887d3ec::Singleton_0887d3ec()
{
    DAT_08bedba4 = static_cast<Uploader_0887d3ec *>(this);
}

Uploader_0887d3ec::Uploader_0887d3ec(int count) : queue(count)
{
    table = DAT_08bd6488;
    unk_1c4 = -1;
    contentTypes[0] = "application/octet-stream";
    contentTypes[1] = "application/x-www-form-urlencoded";
    contentTypes[2] = "text/xml";
    unk_258 = false;
    unk_1c8 = 0;
    unk_25c = 0;
    contentTypes[3] = "text/plain; charset=utf-8";
    name[0] = 0;
    unk_100 = 0;
    unk_1c0 = false;
}
// 59 of 89 words: the four-slot constructor loop is reversed to bnez in ours (retail counts 3 down to -1),
// and the stores at the end of the body are scheduled differently.
// Ruled out: slot forms (destructor, set(), volatile, wrapper struct), gcc171/402x/404xs/404xsg/410 profiles.
// near miss from lane ad1227-m02 (unreviewed)
