/* LBPMATCH module=EBOOT.BIN start=0x08a64be8 end=0x08a64c20 symbol=_ZN17TextNode_08a64be8C1Ei lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p14, Codex, gpt-6.3-astra, revised by Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/node_08a603bc.h"
#include "lbp/text_concat.h"

struct TextNode_08a64be8 : NodeSettings_08a603bc {
    explicit TextNode_08a64be8(int);
    virtual ~TextNode_08a64be8();
    int id;
    Text text;
};

TextNode_08a64be8::TextNode_08a64be8(int k) : NodeSettings_08a603bc(k)
{
}
