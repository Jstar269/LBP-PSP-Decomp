/* LBPMATCH module=EBOOT.BIN start=0x089cb65c end=0x089cb820 symbol=FUN_089cb65c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b20, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
/* Shows the box for an error number; when its text is 573 the box also names a size of whole clusters that is large enough. */
#include "lbp/locked_message_ref.h"
#include "lbp/rd4d_globals.h"
#include "lbp/path_target.h"
#include "lbp/storage_manager_08926940.h"

struct MessageBox_089cb65c : LockedRef {
    int unk_08[179];
    void (*on_close)();               /* +0x2d4 */
    int unk_2d8;
    void *owner;                      /* +0x2dc */
};
struct BoxRef_089cb65c {
    MessageBox_089cb65c *p;
    BoxRef_089cb65c() {}
    BoxRef_089cb65c(const BoxRef_089cb65c &);
    ~BoxRef_089cb65c() { releaseMessage(p); }
};
/* The cluster size of the Memory Stick; it is measured first when it is not known. */
inline int clusterSize_089cb65c(StorageManager *manager)
{
    FUN_08ad3088(&manager->lock);
    if (!manager->measured)
        FUN_0892cf3c(manager);
    int size = manager->cluster_kb;
    FUN_08ad2810(&manager->lock);
    return size;
}
struct Owner_089cb65c {
    unsigned char unk_00[31];
    bool box_open;                    /* +0x1f */
};
extern const unsigned short DAT_08badff8[];
extern "C" {
    Rd4dGlobals *FUN_089ecaa8();
    BoxRef_089cb65c FUN_0883a3c8();
    void FUN_08921bec(BoxRef_089cb65c *);
    int FUN_089243d4(int, bool, bool);
    void FUN_088399bc(unsigned short *, int, const unsigned short *, ...);
    void FUN_08922ce0(BoxRef_089cb65c *, int, int, const unsigned short *const *);
    void FUN_08922af0(BoxRef_089cb65c *, int, int, const unsigned short *const *, int);
    void FUN_08922a00(BoxRef_089cb65c *, int);
    void FUN_089cad58();
}

extern "C" void FUN_089cb65c(Owner_089cb65c *self)
{
    UndoHistory *result = FUN_089ecaa8()->unk_1b4;
    BoxRef_089cb65c box = FUN_0883a3c8();
    FUN_08921bec(&box);
    box.p->on_close = FUN_089cad58;
    box.p->owner = self;
    int text = FUN_089243d4(result->error, true, true);
    if (text == 573) {
        FUN_0892cf3c(DAT_08bedb18);
        unsigned cluster = clusterSize_089cb65c(DAT_08bedb18);
        int size = clusterSize_089cb65c(DAT_08bedb18);
        unsigned needed = result->bytes_needed >> 10;
        while (size < needed)
            size += cluster;
        unsigned short number[32];
        const unsigned short *argument = number;
        FUN_088399bc(number, 32, DAT_08badff8, size);
        FUN_08922ce0(&box, 573, 1, &argument);
    } else {
        FUN_08922ce0(&box, text, 0, 0);
    }
    FUN_08922af0(&box, 595, 1, 0, 0);
    FUN_08922a00(&box, 0);
    self->box_open = true;
}
