/* LBPMATCH module=EBOOT.BIN start=0x08a62e2c end=0x08a62f40 symbol=_ZN12VisualObjectC1EPvP13VisualOptionsbi lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m20, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/level_object_08a54f2c.h"

extern "C" {
    void FUN_08a21668(VisualPart *made, PartSource *source);
}

/* std::list::push_back. */
inline void pushBack(PartList &list, VisualPart *const &part)
{
    FUN_08b88fac(list.createNode(part), &list.head);
}

/* An object with one part for each source of its options. */
VisualObject::VisualObject(void *resource, VisualOptions *options, bool flag, int id)
    : LayoutObject(resource, options, flag, id)
{
    PartSource *source = options->parts;
    for (int i = 0; i < options->part_count; ++i) {
        VisualPart *part = static_cast<VisualPart *>(operator new(sizeof(VisualPart)));
        FUN_08a21668(part, source);
        pushBack(parts, part);
        ++source;
    }
    unk_23c = 0;
}
