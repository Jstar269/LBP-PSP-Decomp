/* LBPMATCH module=EBOOT.BIN start=0x088a2610 end=0x088a2970 symbol=FUN_088a2610 lang=c++ cc=gcc404xsg-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b13, Claude Code, claude-opus-5-6); exact match verified; MATCH-PENDING matching idiom: the first value is copied from its bytes (memcpy from a char pointer); names and types await human review. */
#include "lbp/item_list_0889b014.h"
#include "lbp/listener_table_0889d0dc.h"
#include "lbp/indexed_value_088a1604.h"

extern "C" {
void *memcpy(void *, const void *, unsigned);
int FUN_0889d094(ListenerTable_0889d0dc *);
void FUN_0889d0dc(ListenerTable_0889d0dc *, ValueSink_088a1604 *);
unsigned FUN_08adbd60(const char *);
void FUN_0889c5fc(Item_0889b014 *);
}
void *operator new[](unsigned);
void *operator new(unsigned);

/* A shared number with the value that every player starts with. */
struct Number_088a2610 : ScalarValue_088a1604 {
    int initial;
};
/* Every player has his own copy of a shared value; the table finds it by the checksum of its name. */
template <class Value, class T>
inline void start(Value *self, T *initial, const char *name, T value)
{
    self->values = 0;
    memcpy(initial, reinterpret_cast<const char *>(&value), sizeof(T));
    if (!self->values)
        self->values = new T[FUN_0889d094(FUN_0889d194())];
    for (int i = 0; i < FUN_0889d094(FUN_0889d194()); ++i)
        memcpy(&self->values[i], initial, sizeof(T));
    ValueSink_088a1604 *entry = self;
    entry->unk_10 = name && *name ? FUN_08adbd60(name) : 0;
    FUN_0889d0dc(FUN_0889d194(), entry);
}
struct Peers_088a2610 {
    int unk_00[17];
};
extern "C" {
void FUN_088a1bb4(Number_088a2610 *, const char *, int);
void FUN_088a1ad4(Number_088a2610 *, const char *, unsigned);
void FUN_088a08f4(Peers_088a2610 *);
}
typedef void (*ItemFunction_088a2610)(Item_0889b014 *);
extern ItemFunction_088a2610 DAT_08bb2228[], DAT_08bb2250[], DAT_08bb1940[], DAT_08bb1918[];

/* The kinds of queued item differ only in the constructor of their base and in the table of their functions. */
template <void (*prepare)(Item_0889b014 *), ItemFunction_088a2610 *table>
struct NamedItem_088a2610 : Item_0889b014 {
    NamedItem_088a2610() { prepare(this); vt = table; }
};
typedef NamedItem_088a2610<FUN_0889c5fc, DAT_08bb2228> TransferItem_088a2610;
typedef NamedItem_088a2610<FUN_0889c5fc, DAT_08bb2250> ResolveItem_088a2610;
typedef NamedItem_088a2610<FUN_0889b0cc, DAT_08bb1940> LeaveItem_088a2610;
typedef NamedItem_088a2610<FUN_0889c5fc, DAT_08bb1918> JoinItem_088a2610;

/* The state of an ad hoc game as its players share it. */
struct ShareGame_088a2610 {
    int unk_00[3];
    Number_088a2610 percent;
    Number_088a2610 remoteSize;
    Number_088a2610 streamChannel;
    Number_088a2610 bytesTransfer;
    Number_088a2610 ping;
    Number_088a2610 dataVersion;
    Number_088a2610 programVersion;
    Peers_088a2610 peers;
    VectorValue_088a1604 handshake;
};

extern "C" void FUN_088a2610(ShareGame_088a2610 *self)
{
    start(&self->handshake, &self->handshake.unk_18, "handshake", Vec3_088a1604());
    start(&self->percent, &self->percent.initial, "percent", 0);
    FUN_088a1bb4(&self->remoteSize, "remoteSize", 0);
    FUN_088a1bb4(&self->streamChannel, "streamChannel", -1);
    FUN_088a1ad4(&self->bytesTransfer, "bytesTransfer", 0);
    FUN_088a1ad4(&self->ping, "ping", 0);
    FUN_088a1ad4(&self->dataVersion, "dataver", 0);
    FUN_088a1ad4(&self->programVersion, "exever", 0);
    FUN_088a08f4(&self->peers);
    FUN_0889b014(&DAT_08bee224->items, new TransferItem_088a2610, "transferGame");
    FUN_0889b014(&DAT_08bee224->items, new ResolveItem_088a2610, "resolve host");
    FUN_0889b014(&DAT_08bee224->items, new LeaveItem_088a2610, "leave Game");
    FUN_0889b014(&DAT_08bee224->items, new JoinItem_088a2610, "join game");
}
