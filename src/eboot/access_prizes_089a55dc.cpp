/* LBPMATCH module=EBOOT.BIN start=0x089a55dc end=0x089a5804 symbol=FUN_089a55dc lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b19, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/content_hash.h"
#include "lbp/property_0898a2e4.h"

struct PrizeObject;
struct Level;
extern const char *DAT_08bdbdd8[];

struct PrizeObject {
    char pad_00[0x28c];
    int unk_28c;
};
struct ContentEntry {
    char pad_00[0x40];
    ContentHash hash;
};

extern "C" {
    Level *FUN_08a50fbc();
    const ContentEntry *FUN_08a51e74(Level *level, unsigned key);
    int FUN_089ea5c8(int kind);
    int FUN_08ba08f4(char *out, const char *format, ...);
    void FUN_08a9cf68(Text *made, const char *format, ...);
    void FUN_08a82820(PrizeObject *object, int slot);
    void FUN_08a82898(PrizeObject *object, int slot, unsigned key);
    void FUN_08a82908(PrizeObject *object, const ResourceChoice &choice, int slot);
    void FUN_08a82f60(PrizeObject *object, int slot);
    void FUN_08a84504(PrizeObject *object, int slot, const Text &name);
    ResourceSlot FUN_08a84614(PrizeObject *object, int slot);
}

/* Sets one of the three prizes from first on, with a name made from the digest of its content, or reads all three. */
extern "C" void FUN_089a55dc(PropertyAccess<PrizeObject> *access, ResourceChoice *choices, int *picked, int first)
{
    if (access->set) {
        int slot = *picked + first;
        FUN_08a82820(access->object, slot);
        unsigned key = choices[*picked].source.key;
        if (key != 0xffffffffu) {
            FUN_08a82908(access->object, choices[*picked], slot);
            access->object->unk_28c = 1;
            FUN_08a82898(access->object, slot, key);
            const ContentHash &hash = FUN_08a51e74(FUN_08a50fbc(), key)->hash;
            int size = 2 * sizeof(hash.bytes) + 1;
            char digits[size];
            char *end = digits;
            for (int i = 0; i != 20; ++i)
                end += FUN_08ba08f4(end, "%02x", hash.bytes[i]);
            Text name;
            FUN_08a9cf68(&name, "%s%s%s%d%s", "PrizeMyObject_", digits, "_", slot, DAT_08bdbdd8[FUN_089ea5c8(19)]);
            FUN_08a84504(access->object, slot, name);
        } else {
            FUN_08a82f60(access->object, slot);
        }
    } else {
        *picked = -1;
        for (int i = 0; i != 3; ++i)
            choices[i].unk_1c = FUN_08a84614(access->object, i + first);
    }
}
