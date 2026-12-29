/* LBPMATCH module=EBOOT.BIN start=0x0884ce00 end=0x0884cec0 symbol=FUN_0884ce00 lang=c++ rodata=0x08baeea0 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s01, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/content_key_08850374.h"

extern "C" int strcmp(const char *, const char *);

struct RequestId_0884ce00 {
    int first, second;
    bool operator==(const RequestId_0884ce00 &other) const { return first == other.first && second == other.second; }
};

struct Request_0884ce00 {
    char pad_00[16];
    RequestId_0884ce00 id; /* +16 */
    char name[48];         /* +24 */
    IndexedMessage key;    /* +72 */
    char pad_54[4];
    int kind; /* +88 */
};

extern "C" bool FUN_0886c8fc(const IndexedMessage &a, const IndexedMessage &b);

extern "C" bool FUN_0884ce00(const Request_0884ce00 &a, const Request_0884ce00 &b)
{
    if (a.kind != b.kind)
        return false;
    switch (a.kind) {
    case 2:
        return strcmp(a.name, b.name) == 0;
    case 4:
        return FUN_0886c8fc(a.key, b.key);
    case 1:
    case 3:
    case 7:
    case 8:
    case 9:
        return a.id == b.id;
    case 11:
        return strcmp(a.name, b.name) == 0;
    }
    return false;
}
