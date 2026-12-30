/* LBPMATCH module=EBOOT.BIN start=0x08955a04 end=0x08955c30 symbol=FUN_08955a04 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p37, Codex, gpt-6.3-astra, reviewed and revised in ad1229-prd1/join by Codex GPT-6); exact match verified; MATCH-PENDING matching idiom: re-evaluate the three section sizes for the allocation total; names and types await human review. */
#include "lbp/group_part_08955890.h"
#include "lbp/app_frame.h"

static inline unsigned sectionSize(const GroupPart_08955890 *part, bool counting)
{
    return counting ? reinterpret_cast<unsigned>(part->position) : part->capacity;
}

extern "C" {
    App *FUN_089ecaa8(void);
    void FUN_0883cdb0(void *ctx, Group_08955890 *grp, unsigned char flag);
    char *FUN_08a9f058(unsigned int size, int align, int a2, int a3);
    extern char *DAT_08befa10;
}

extern "C" bool FUN_08955a04(Group_08955890 *grp, unsigned int *out_size, unsigned char flag)
{
    grp->counting = 1;
    FUN_0883cdb0(FUN_089ecaa8()->unk_1b4, grp, flag);
    GroupPart_08955890 *data = grp->p0;
    bool countData = data->mode->counting;
    unsigned dataSize = sectionSize(data, countData);
    GroupPart_08955890 *index = grp->p1;
    bool countIndex = index->mode->counting;
    unsigned indexSize = sectionSize(index, countIndex);
    indexSize += 12;
    GroupPart_08955890 *extra = grp->p2;
    bool countExtra = extra->mode->counting;
    unsigned extraSize = sectionSize(extra, countExtra);
    unsigned total = sectionSize(data, countData);
    total += sectionSize(extra, countExtra);
    total += sectionSize(index, countIndex);
    total += 12;
    unsigned dataFixups = data->fixups.size();
    unsigned extraFixups = extra->fixups.size();
    total += dataFixups * 4;
    total += extraFixups * 4;
    total += 16;
    unsigned fixupCount = extraFixups + dataFixups;
    grp->p0->reset();
    grp->p1->reset();
    grp->p2->reset();
    bool ok = false;
    if (total <= 0xf0ed0u) {
        char *buf = FUN_08a9f058(total, 16, 0, 0);
        DAT_08befa10 = buf;
        char *extraBase = buf + (dataSize + fixupCount * 4);
        char *indexBase = extraBase + extraSize + 12;
        grp->p0->base = buf;
        grp->p0->position = buf;
        grp->p0->capacity = dataSize;
        grp->p2->base = extraBase;
        grp->p2->position = extraBase;
        grp->p2->capacity = extraSize;
        grp->p1->base = indexBase;
        grp->p1->position = indexBase;
        grp->p1->capacity = indexSize;
        ok = true;
    }
    grp->counting = 0;
    if (out_size) {
        *out_size = total;
    }
    return ok;
}
