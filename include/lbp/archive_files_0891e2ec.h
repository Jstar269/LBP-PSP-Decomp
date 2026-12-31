#ifndef LBP_ARCHIVE_FILES_0891E2EC_H
#define LBP_ARCHIVE_FILES_0891E2EC_H
/* The list of file archives, searched by the hash of a file name, and the request that asks for a file. */
#include "lbp/locked_handle_0890520c.h"
#include "lbp/rd1c_rbtree.h"
#include "lbp/rd3b_list.h"

struct HashNode_0891e2ec : RbNode {
    unsigned key;
};
/* Where an open file lies and how large it is. */
struct FileState_0891ee6c {
    long long start;
    long long size;
    char unk_10[24];
    int kind;
    char unk_2c[44];
};
struct File_0891ee6c {
    int unk_00;
    unsigned start;
    unsigned size;
};
struct Archive_0891e2ec : LockedRef {
    char unk_08[16];
    unsigned flags;
    char unk_1c[12];
    FileState_0891ee6c state;
    char unk_80[32];
    RbTree files;
};
typedef LockedHandle_0890520c<Archive_0891e2ec> ArchiveHandle_0891e2ec;
struct ArchiveNode_0891e2ec : ListLink {
    unsigned id;
};
struct Position_0891e2ec {
    ListLink *link;

    Position_0891e2ec(ListLink *at) : link(at) {}
    const unsigned &operator*() const { return static_cast<const ArchiveNode_0891e2ec *>(link)->id; }
    Position_0891e2ec &operator++()
    {
        link = link->next;
        return *this;
    }
    bool operator!=(const Position_0891e2ec &other) const { return link != other.link; }
};
struct Order_0891e2ec {
    ListLink head;

    bool empty() const { return head.next == &head; }
    Position_0891e2ec begin() { return head.next; }
    Position_0891e2ec end() { return &head; }
};

struct Source_0891ee6c;
struct Archives_0891e2ec {
    char unk_00[180];
    Source_0891ee6c *next;
    char unk_b8[88];
    int lock;
    char unk_114[144];
    RbTree by_id;
    Order_0891e2ec order;
};
struct Entry_0891ee6c {
    int kind;
    int error;
    const char *name;
    int unk_0c;
    int unk_10;
    Archives_0891e2ec *owner;
    char unk_18[40];
    long long size;
    FileState_0891ee6c *state;
    short status;
};
struct Request_0891e2ec {
    char unk_00[36];
    Entry_0891ee6c *entry;
};
/* The next place to ask for a file. */
struct Source_0891ee6c {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void open(Request_0891e2ec *request);
};

extern "C" {
    ArchiveHandle_0891e2ec &FUN_0891e224(RbTree *, const unsigned &);
    Position_0891e2ec FUN_0891e2ec(Archives_0891e2ec *, const Request_0891e2ec *, unsigned *archive_id, unsigned *file_id);
}
#endif
