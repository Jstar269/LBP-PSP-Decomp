/* LBPMATCH module=EBOOT.BIN start=0x088bdc10 end=0x088bdd30 symbol=_ZN16Manager_088bdc10C1Ev lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m02, Claude Code, Claude Sonnet 5.6); MATCH-PENDING matching idiom: the type of the pointer at +0x5c, chosen for the order of the stores; exact match verified; names and types await human review. */
struct Base_088b2dd0 {
    Base_088b2dd0(int priority, int kind);
    virtual ~Base_088b2dd0();
    char unk_04[16];
};
struct Node_088bdc10 {
    int color;
    Node_088bdc10 *parent, *left, *right;
};
struct Map_088bdc10 {
    int compare;
    Node_088bdc10 header;
    unsigned count;
    Map_088bdc10() {
        __builtin_memset(&header, 0, sizeof(header));
        count = 0;
        header.color = 0;
        header.parent = 0;
        header.left = &header;
        header.right = &header;
    }
};
struct List_088bdc10 {
    List_088bdc10 *next, *prev;
    List_088bdc10() {
        next = this;
        prev = this;
    }
};
struct Member_088bc46c {
    Member_088bc46c();
    char unk_00[8];
};

struct Manager_088bdc10 : Base_088b2dd0 {
    Map_088bdc10 first;
    List_088bdc10 queues[2];
    List_088bdc10 pending;
    int unk_44, unk_48, unk_4c, unk_50, unk_54;
    bool unk_58;
    List_088bdc10 *unk_5c;
    Map_088bdc10 second;
    Member_088bc46c unk_78;
    int unk_80, unk_84, unk_88;
    bool unk_8c;
    int unk_90, unk_94, unk_98, unk_9c, unk_a0;
    char unk_a4[28];
    char buffer[0x100000];
    virtual ~Manager_088bdc10();
    Manager_088bdc10();
};

Manager_088bdc10::Manager_088bdc10()
    : Base_088b2dd0(10, 2), unk_44(0), unk_48(0), unk_4c(0), unk_50(0), unk_54(0), unk_58(false), unk_5c(0),
      unk_80(2), unk_84(0), unk_88(0), unk_8c(false), unk_90(0), unk_94(0), unk_98(0), unk_9c(0), unk_a0(0)
{
    __builtin_memset(buffer, 0, sizeof(buffer));
}
