/* LBPMATCH module=EBOOT.BIN start=0x089b3f10 end=0x089b4034 symbol=FUN_089b3f10 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22uc, GPT-6.3 Astra), after src/eboot/init_stream_08aba7b8.c; exact match verified; names and types await human review. */
#include "lbp/screen_layout.h"
#include "lbp/rd2a_list.h"

struct Wrapper_089b3f10;
extern "C" void FUN_0896a644(Wrapper_089b3f10 *, void *, LayoutParent *, int, int, int, int);
extern "C" int FUN_089b3d84(ScreenBuilder *, Wrapper_089b3f10 *, int, int, int);

extern "C" int FUN_089b3f10(ScreenBuilder *builder, void *style, ListNode *children, int x, int y)
{
    LayoutParent *parent = static_cast<LayoutParent *>(FUN_08a9e838(104));
    FUN_0896cc58(parent);
    if (!parent)
        return 0;

    for (ListNode *node = children->next; node != children; node = node->next)
        FUN_0896df60(parent, static_cast<VObj *>(node->data), 1);
    FUN_0896db58(parent, 1, 1, 0);
    FUN_0896dbfc(parent, 1, 1, 0);

    Wrapper_089b3f10 *wrapper = static_cast<Wrapper_089b3f10 *>(FUN_08a9e838(40));
    FUN_0896a644(wrapper, style, parent, 0, 1, 1, 0);
    return FUN_089b3d84(builder, wrapper, x, y, 0);
}
