/* LBPMATCH module=EBOOT.BIN start=0x0899d3ac end=0x0899d484 symbol=FUN_0899d3ac lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m03, Antigravity, Gemini 4 Helium); exact match verified; names and types await human review. */
#include "lbp/ref_map_08927dcc.h"

extern "C" InsertResult FUN_088b7874(RbTree *tree, const MessageEntry_08927dcc &entry);

struct MessageOwner_0899d3ac {
    char unk_00[16];
    MessageMap_08927dcc<FUN_088b7874> map;
};

extern "C" bool FUN_0899d3ac(MessageOwner_0899d3ac *self, unsigned key, const TimedMessageRef_0892c57c &message)
{
    return self->map.insert(MessageEntry_08927dcc(key, message)).second;
}
