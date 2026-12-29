/* LBPMATCH module=EBOOT.BIN start=0x089c9384 end=0x089c9784 symbol=FUN_089c9384 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b09, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
extern "C" {
#include "lbp/item_group_layout.h"
}

/* A counted object that a child may keep; none of these children has one. */
struct NoRef_089c9384 {
    GroupRef *object;

    NoRef_089c9384(GroupRef *from) : object(from) {}
    ~NoRef_089c9384()
    {
        if (object && --object->references == 0)
            object->vtable->destroy(object);
    }
};
struct Builder_089c9384 {
    Rd4dIntPair pair;

    Builder_089c9384(ItemGroup *group, int resources) { FUN_08978184(&pair, reinterpret_cast<int>(group), resources); }
    ItemGroupChild *add(int index, int id, const Rd4dIntPair &text, NoRef_089c9384 ref, unsigned char flag)
    {
        return FUN_089782e8(&pair, index, id, &text, &ref.object, flag);
    }
};
extern "C" {
    extern const Rd4dIntPair DAT_08bc1128[2], DAT_08bc1118[2], DAT_08bc1108[2], DAT_08bc10f8[2], DAT_08bc10e8[2];
    extern const Rd4dIntPair DAT_08bc1178, DAT_08bc1170, DAT_08bc1168, DAT_08bc1160, DAT_08bc1158;
}

/* Builds the group with its ten children. */
extern "C" ItemGroup *FUN_089c9384(GroupSource *source)
{
    int option = source->option;
    ItemGroup *group = static_cast<ItemGroup *>(FUN_08a9e838(sizeof(ItemGroup)));
    FUN_08978cb8(group, 1, 10, option);
    Builder_089c9384 builder(group, source->resources);
    builder.add(0, 14, DAT_08bc1128[0], 0, 1);
    ItemGroupChild *child = builder.add(1, 15, DAT_08bc1118[0], 0, 1);
    child->unk_30 = 48;
    child->unk_34 = 49;
    builder.add(2, 16, DAT_08bc1108[0], 0, 1);
    builder.add(3, 17, DAT_08bc10f8[0], 0, 1);
    builder.add(4, 18, DAT_08bc10e8[0], 0, 0);
    Rd4dIntPair text5 = DAT_08bc1178;
    builder.add(5, 19, text5, 0, 0);
    Rd4dIntPair text6 = DAT_08bc1170;
    builder.add(6, 20, text6, 0, 0);
    Rd4dIntPair text7 = DAT_08bc1168;
    builder.add(7, 21, text7, 0, 0);
    Rd4dIntPair text8 = DAT_08bc1160;
    builder.add(8, 22, text8, 0, 0);
    Rd4dIntPair text9 = DAT_08bc1158;
    builder.add(9, 23, text9, 0, 0);
    return group;
}
