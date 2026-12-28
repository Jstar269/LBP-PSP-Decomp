/* LBPMATCH module=EBOOT.BIN start=0x0885a224 end=0x0885a2f4 symbol=_ZN16Request_0885a224C1EPvbbbi lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m02, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
#include "lbp/request_queue_base.h"

extern "C" void FUN_0885a090();
extern "C" void FUN_08859e58(void *, int, int);
extern void *DAT_08baf368[];

struct Sub_0885a224 {
    void **table;
    char unk_04[208];
    Sub_0885a224() {
        FUN_0885d290(this, 4, 1, 0);
        table = DAT_08baf368;
    }
};

struct Request_0885a224 : Base_088794c4 {
    Sub_0885a224 sub;
    bool unk_19c, unk_19d, unk_19e;
    int unk_1a0;
    virtual ~Request_0885a224();
    Request_0885a224(void *owner, bool a, bool b, bool c, int d);
};

Request_0885a224::Request_0885a224(void *owner, bool a, bool b, bool c, int d)
    : Base_088794c4(owner, FUN_0885a090, 3)
{
    FUN_08859e58(&sub, 0, -1);
    unk_1a0 = d;
    unk_19c = !a;
    unk_19d = !b;
    unk_19e = !c;
}
