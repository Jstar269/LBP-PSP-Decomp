/* LBPMATCH module=EBOOT.BIN start=0x08977760 end=0x08977968 symbol=FUN_08977760 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p40, Codex, gpt-6.3-astra; reviewed in ad1229-prd2/join, Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/line_wrap_0897725c.h"

extern "C" void FUN_08977760(LineWrap_0897725c *lines)
{
    const TextSpan &span = lines->span;
    int length = span.length;
    lines->start = 0;
    lines->origin = 0;
    lines->word = 0;
    int i = 0;
    while (i < length) {
        lines->current = span.text[i];
        if (isSeparator(lines->current)) {
            if (lines->previous != ' ' && lines->previous != 0xad)
                lines->end = i - 1;
        } else if (lines->previous == ' ' || lines->previous == 0xad ||
                   lines->previous == 10 || lines->previous == 13) {
            lines->word = i;
        }
        if (FUN_0897725c(lines, i))
            return;
        ++i;
        lines->previous = lines->current;
        if (lines->lineNumber >= lines->maxLines) {
            lines->truncated = true;
            FUN_08976d18(lines, 0, true);
            return;
        }
    }
    if (lines->start != -1) {
        lines->end = length - 1;
        lines->finish();
    }
}
