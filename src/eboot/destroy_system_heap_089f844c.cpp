/* LBPMATCH module=EBOOT.BIN start=0x089f844c end=0x089f84c8 symbol=FUN_089f844c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p20, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/std_tree.h"

extern "C" void FUN_08adbcd8(void *heap);
extern "C" void FUN_0894a4e4(void *lock);
extern "C" void FUN_0894a494(void *lock);
extern "C" void FUN_08adb8a4(void *heap);

extern "C" void FUN_089f844c()
{
    SysHeap *heap = sys_heap();
    FUN_08ad3088(heap->lock);
    FUN_08adbcd8(heap);
    FUN_08ad2810(heap->lock);
    FUN_0894a4e4(heap->lock);
    heap = sys_heap();
    if (heap) {
        FUN_0894a494(heap->lock);
        sys_heap() = 0;
        FUN_08adb8a4(heap);
    }
    sys_heap() = 0;
}
