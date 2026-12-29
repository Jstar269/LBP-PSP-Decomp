/* LBPMATCH module=EBOOT.BIN start=0x0885778c end=0x08857a40 symbol=FUN_0885778c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b05, Antigravity, Gemini 4 Helium; revised by Claude Code, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/request_tree_owners.h"
#include "lbp/indexed_message.h"

typedef TransferQueue<Mid_08849d04> LevelTransfer;

/* One entry of the received level file: a tag of four letters and the offset of its data. */
struct TagEntry_0885778c {
    unsigned tag;
    int offset;
};

extern "C" OwnedMessage FUN_08855b64();
extern "C" void *memcpy(void *, const void *, unsigned);

static inline void readHash(OwnedMessage &slot, const char *data)
{
    OwnedMessage made = FUN_08855b64();
    memcpy(static_cast<HashedMessage *>(made.item)->hash, data, 20);
    assignMessage(slot.item, made.item);
}

extern "C" int FUN_0885778c(const TagEntry_0885778c *entry, const char *base, LevelTransfer *self)
{
    switch (entry->tag) {
    case 0x4d4c564c: /* "LVLM" */
        readHash(self->first, base + entry->offset);
        break;
    case 0x4d544143: /* "CATM" */
        readHash(self->second, base + entry->offset);
        break;
    case 0x4d4f4349: /* "ICOM" */
        readHash(self->result, base + entry->offset);
        break;
    }
    return 0;
}
