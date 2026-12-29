/* LBPMATCH module=EBOOT.BIN start=0x0888cff0 end=0x0888d04c symbol=FUN_0888cff0 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p12, Codex, gpt-6.3-astra; revised by Claude Code, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/player_xml_0888df08.h"

extern "C" int FUN_0888cff0(const TiXmlElement *element, PlayerName_0888df08 &name, Icon_0888df08 &icon)
{
    const TiXmlAttribute *first = element->attributeSet.First();
    return FUN_0888cf30(FUN_08843570(element), first, name.text, &icon);
}
