/* LBPMATCH module=EBOOT.BIN start=0x0884dbdc end=0x0884dc88 symbol=_ZN12TiXmlPrinterC1Ev lang=c++ lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s01, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
/* TinyXML: TiXmlPrinter::TiXmlPrinter. TinyXML is Copyright (c) 2000-2006 Lee Thomason, zlib licence. */
#include "lbp/tinyxml.h"

TiXmlPrinter::TiXmlPrinter() : depth(0), simpleTextPrint(false), buffer(), indent("    "), lineBreak("\n")
{
}
