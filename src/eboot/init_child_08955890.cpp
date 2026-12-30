/* LBPMATCH module=EBOOT.BIN start=0x08955890 end=0x089558f8 symbol=_ZN18GroupPart_08955890C1EP14Group_08955890 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p37, Codex, gpt-6.3-astra, reviewed and revised in ad1229-prd1/join by Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/group_part_08955890.h"

GroupPart_08955890::GroupPart_08955890(Group_08955890 *group)
{
    reset();
    mode = group;
}
