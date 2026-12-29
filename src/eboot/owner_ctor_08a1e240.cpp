/* LBPMATCH module=EBOOT.BIN start=0x08a1e240 end=0x08a1e32c symbol=_ZN14Owner_08a1e240C1Ej lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m05, Antigravity, Gemini 4 Helium, revised by Claude Code, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/std_vector.h"

/* The constructor clears all nine words. */
struct Block_08a1e240 {
    int unk_00[9];
    Block_08a1e240();
    ~Block_08a1e240();
};

struct Entry_08a1e240 {
    bool unk_00;
    Block_08a1e240 unk_04;
    int unk_28;
    Entry_08a1e240() : unk_00(false), unk_28(0) {}
};

/* A std::vector of the counted references of src/eboot/vector_reserve_08a1e0b0.cpp, which has its reserve(). */
struct RefPtr_08a1e0b0;
struct Copier_08a1e0b0;
template <>
void ObjectVector<RefPtr_08a1e0b0, Copier_08a1e0b0>::reserve(unsigned);

struct Refs_08a1e240 : ObjectVector<RefPtr_08a1e0b0, Copier_08a1e0b0> {
    Refs_08a1e240()
    {
        start = 0;
        finish = 0;
        end_of_storage = 0;
    }
};

/* 32 bytes: 0x08a5ec9c allocates it. */
struct Owner_08a1e240 {
    Entry_08a1e240 *entries;
    unsigned short count;
    bool unk_06;
    Refs_08a1e240 refs[2];

    Owner_08a1e240(unsigned capacity);
    void reserve(int i, unsigned capacity) { refs[i].reserve(capacity); }
};

Owner_08a1e240::Owner_08a1e240(unsigned capacity) : entries(0), count(capacity), unk_06(false)
{
    entries = new Entry_08a1e240[count];
    reserve(0, capacity);
    reserve(1, capacity);
}
