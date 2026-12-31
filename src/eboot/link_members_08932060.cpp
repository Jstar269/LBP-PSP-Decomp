/* LBPMATCH module=EBOOT.BIN start=0x08932060 end=0x089323e0 symbol=FUN_08932060 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b17, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/tree_insert_result.h"
#include "lbp/service_types.h"

struct Member_08932060;
struct MemberRef_08932060 {
    Member_08932060 *p;
    MemberRef_08932060(const MemberRef_08932060 &other);
    ~MemberRef_08932060();
    MemberRef_08932060 &operator=(const MemberRef_08932060 &other);
    Member_08932060 *operator->() const { return p; }
};
struct MemberEntry_08932060 {
    unsigned key;
    MemberRef_08932060 member;
    MemberEntry_08932060(unsigned k, const MemberRef_08932060 &m) : key(k), member(m) {}
};
typedef InsertNode<MemberEntry_08932060> MemberNode_08932060;
extern "C" {
    unsigned FUN_08903a50(Member_08932060 *);
    MemberNode_08932060 *FUN_088b6320(RbTree *, const unsigned &);
    MemberNode_08932060 *FUN_088b6828(const RbTree *, const unsigned &);
    InsertResult FUN_088b7874(RbTree *, const MemberEntry_08932060 &);
}
/* The std::map of members: insert, and a test for a key. */
struct MemberMap_08932060 {
    static InsertResult insert(RbTree &tree, const MemberEntry_08932060 &entry) { return FUN_088b7874(&tree, entry); }
    static void add(RbTree &tree, unsigned k, const MemberRef_08932060 &m) { insert(tree, MemberEntry_08932060(k, m)); }
    static bool has(const RbTree &tree, unsigned key) { return FUN_088b6828(&tree, key) != &tree.header; }
};
/* A member keeps the members it is linked to under their numbers. */
struct Member_08932060 : LockedRef {
    char unk_08[8];
    RbTree first;
    RbTree owners;
    RbTree second;
};

inline MemberRef_08932060::MemberRef_08932060(const MemberRef_08932060 &other) : p(other.p) { retainMessage(p); }
inline MemberRef_08932060::~MemberRef_08932060() { releaseMessage(p); }
inline MemberRef_08932060 &MemberRef_08932060::operator=(const MemberRef_08932060 &other)
{
    assignMessage(p, other.p);
    return *this;
}

extern "C" void FUN_08932060(MemberRef_08932060 &owner, MemberRef_08932060 &member)
{
    RbTree &members = DAT_08bedb14->members;
    unsigned key = FUN_08903a50(member.p);
    MemberNode_08932060 *known = FUN_088b6320(&members, key);
    if (known == &members.header) {
        MemberMap_08932060::insert(members, MemberEntry_08932060(key, member));
    } else
        member = known->key.member;
    if (owner.p) {
        if (!MemberMap_08932060::has(owner->first, key))
            MemberMap_08932060::add(owner->first, key, member);
        unsigned own = FUN_08903a50(owner.p);
        if (!MemberMap_08932060::has(member->owners, own))
            MemberMap_08932060::add(member->owners, own, owner);
        if (!MemberMap_08932060::has(owner->second, key))
            MemberMap_08932060::add(owner->second, key, member);
    }
}
