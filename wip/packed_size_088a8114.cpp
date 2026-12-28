/* LBPMATCH module=EBOOT.BIN start=0x088a8114 end=0x088a8230 symbol=FUN_088a8114 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m02, Claude Code, Claude Sonnet 5.6); near miss, NOT exact; names and types await human review. */
struct Item_088a8114 {
    char unk_00[20];
    int length;
    char unk_18[72];
    int packedSize() const { return length + 80; }
};
struct Info_088a8114 {
    char unk_00[24];
    int nameLength;
    int unk_1c;
    int extraLength;
};
struct Owner_088a8114 {
    char unk_00[48];
    Info_088a8114 *info;
    char unk_34[124];
    Item_088a8114 *first;
    char unk_b4[4];
    Item_088a8114 *second;
    char unk_bc[4];
    Item_088a8114 *third;
    char unk_c4[4];
    int mode;
    int firstCount;
    int count0;
    int secondCount;
    int count1;
    int thirdCount;
    int count2;
};

extern "C" int FUN_088a8114(Owner_088a8114 *self)
{
    int size = 4;
    if (self->mode) {
        size = self->info->nameLength + 5;
        if (self->mode == 2)
            size += self->info->extraLength + 1;
    }
    size += 4;
    for (int i = 0; i < self->firstCount; ++i)
        size += self->first[i].packedSize();
    for (int j = 0; j < self->secondCount; ++j)
        size += self->second[j].packedSize();
    for (int k = 0; k < self->thirdCount; ++k)
        size += self->third[k].packedSize();
    return size + 4 + self->count0 * 36 + self->count1 * 36 + self->count2 * 36 + 8;
}
// 69 words differ: retail copies self to a1 and counts the three loops in a0; ours keeps self in a0.
// Ruled out: one counter, helper functions, member function, profiles.
// near miss from lane ad1227-m02 (unreviewed)
