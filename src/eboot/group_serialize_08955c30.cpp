/* LBPMATCH module=EBOOT.BIN start=0x08955c30 end=0x08956130 symbol=FUN_08955c30 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p37, Codex, gpt-6.3-astra, reviewed and revised in ad1229-prd1/join by Codex GPT-6); exact match verified; MATCH-PENDING matching idiom: keep a reference to the vector end across assignment; names and types await human review. */
#include "lbp/group_part_08955890.h"
#include "lbp/output_stream_0894b890.h"

struct Relocation_08955c30 {
    unsigned value;
};

static inline unsigned payloadSize(Group_08955890 *grp)
{
    unsigned size = grp->p0->size() + grp->p2->size() + grp->p1->size();
    unsigned n0 = grp->p0->fixups.size();
    unsigned n2 = grp->p2->fixups.size();
    size += 12;
    size += n0 * 4;
    size += n2 * 4;
    return size;
}

extern "C" {
    void FUN_08954ccc();
    void FUN_08954cd8();
}

extern "C" void FUN_08955c30(Group_08955890 *grp, Buffer_08906050 *out)
{
    unsigned total = payloadSize(grp) + 4;
    unsigned fixupCount = grp->p2->fixups.size() + grp->p0->fixups.size();
    out->fn_14 = FUN_08954ccc;
    out->fn_18 = FUN_08954cd8;
    out->v2(total, 0);

    unsigned char *start = out->cur;
    FUN_089218b4(out, grp->p0->length(), 1);
    unsigned relativeBase = grp->p0->length() + fixupCount * 4;
    Fixups_08955890 &fixups = grp->p0->fixups;
    grp->p1->putWord(0x30313056u);
    grp->p1->putWord(grp->p0->length());
    grp->p1->putWord(fixupCount * 4);

    // Assignment from the extra section replaces the contents and updates the end.
    unsigned *const &end = fixups.finish;
    for (unsigned *it = fixups.start; it != fixups.finish; ++it) {
        unsigned offset = *it - reinterpret_cast<unsigned>(grp->p0->base);
        unsigned char *slot = reinterpret_cast<unsigned char *>(offset + reinterpret_cast<unsigned>(out->data));
        unsigned relative = slot - out->cur;
        out->write(&relative, 4);
        Relocation_08955c30 *fixup = reinterpret_cast<Relocation_08955c30 *>(slot);
        fixup->value += relativeBase - reinterpret_cast<unsigned>(slot) + reinterpret_cast<unsigned>(out->data);
    }

    FUN_08955758(&fixups, grp->p2->fixups);
    unsigned char *section = start + relativeBase;
    for (unsigned *it = fixups.start; it != end; ++it) {
        char *slot = reinterpret_cast<char *>(*it);
        unsigned relative = (slot - grp->p2->base) + (section - out->cur);
        out->write(&relative, 4);
        Relocation_08955c30 *fixup = reinterpret_cast<Relocation_08955c30 *>(slot);
        fixup->value = (grp->p2->base - slot) + fixup->value;
    }
    FUN_089218b4(out, grp->p2->length(), 1);
    unsigned tag = 0x20475441u;
    unsigned sentinel = ~0u;
    unsigned length = grp->p1->length();
    out->write(&tag, 4);
    out->write(&sentinel, 4);
    out->write(&length, 4);
    FUN_089218b4(out, grp->p1->length(), 1);
    unsigned offset = total - grp->p1->length() - 16;
    out->write(&offset, 4);
}
