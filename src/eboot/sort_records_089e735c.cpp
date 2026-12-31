/* LBPMATCH module=EBOOT.BIN start=0x089e735c end=0x089e7554 symbol=FUN_089e735c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b21, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/std_sort_089e6068.h"

struct Record_089e735c;
typedef Record_089e735c *RecordPtr;
typedef int (*RecordLess)(RecordPtr, RecordPtr);

extern "C" void FUN_089e6284(RecordPtr *first, RecordPtr *last, int depth_limit, RecordLess less);

struct SortParts_089e735c {
    static void introsort_loop(RecordPtr *first, RecordPtr *last, int depth_limit, RecordLess less)
    {
        FUN_089e6284(first, last, depth_limit, less);
    }
};

/* std::sort. */
extern "C" void FUN_089e735c(RecordPtr *first, RecordPtr *last, RecordLess less)
{
    Sorting<RecordPtr, RecordLess, SortParts_089e735c>::sort(first, last, less);
}
