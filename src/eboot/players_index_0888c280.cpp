/* LBPMATCH module=EBOOT.BIN start=0x0888c280 end=0x0888c2e8 symbol=FUN_0888c280 lang=c++ cc=gcc410-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s02, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
#include "lbp/tinyxml.h"

extern "C" int FUN_08ba0d98(const char *, const char *);
extern "C" int FUN_088884a4(const char *);

extern "C" int FUN_0888c280(const TiXmlAttribute *attribute)
{
    for (; attribute; attribute = attribute->Next())
        if (!FUN_08ba0d98(attribute->Name(), "players"))
            return FUN_088884a4(attribute->Value()) - 1;
    return 1;
}
