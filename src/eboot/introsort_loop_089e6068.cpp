/* LBPMATCH module=EBOOT.BIN start=0x089e6068 end=0x089e6284 symbol=FUN_089e6068 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b21, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/std_sort_089e6068.h"

struct Record_089e6068;
typedef Record_089e6068 *RecordPtr;
typedef int (*RecordLess)(RecordPtr, RecordPtr);

extern "C" {
    void FUN_089e55cc(RecordPtr *first, int hole, int len, RecordPtr value, RecordLess less);
    void FUN_089e6068(RecordPtr *first, RecordPtr *last, int depth_limit, RecordLess less);
}

struct LoopParts_089e6068 {
    static void adjust_heap(RecordPtr *first, int hole, int len, RecordPtr value, RecordLess less)
    {
        FUN_089e55cc(first, hole, len, value, less);
    }
    static void introsort_loop(RecordPtr *first, RecordPtr *last, int depth_limit, RecordLess less)
    {
        FUN_089e6068(first, last, depth_limit, less);
    }
};

/* std::__introsort_loop. */
extern "C" void FUN_089e6068(RecordPtr *first, RecordPtr *last, int depth_limit, RecordLess less)
{
    Sorting<RecordPtr, RecordLess, LoopParts_089e6068>::introsort_loop(first, last, depth_limit, less);
}
