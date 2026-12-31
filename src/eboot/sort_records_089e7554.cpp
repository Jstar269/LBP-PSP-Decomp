/* LBPMATCH module=EBOOT.BIN start=0x089e7554 end=0x089e774c symbol=FUN_089e7554 lang=c++ cc=gcc404xs-Os */
/* Clone of src/eboot/sort_records_089e735c.cpp (lbpclone.py tag prd4-run-014540): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b21, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/std_sort_089e6068.h"

struct Record_089e7554;
typedef Record_089e7554 *RecordPtr;
typedef int (*RecordLess)(RecordPtr, RecordPtr);

extern "C" void FUN_089e6068(RecordPtr *first, RecordPtr *last, int depth_limit, RecordLess less);

struct SortParts_089e7554 {
    static void introsort_loop(RecordPtr *first, RecordPtr *last, int depth_limit, RecordLess less)
    {
        FUN_089e6068(first, last, depth_limit, less);
    }
};

/* std::sort. */
extern "C" void FUN_089e7554(RecordPtr *first, RecordPtr *last, RecordLess less)
{
    Sorting<RecordPtr, RecordLess, SortParts_089e7554>::sort(first, last, less);
}
