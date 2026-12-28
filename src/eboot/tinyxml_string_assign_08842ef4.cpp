/* LBPMATCH module=EBOOT.BIN start=0x08842ef4 end=0x08842fe4 symbol=_ZN11TiXmlString6assignEPKcj lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-x01, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
/* TinyXML: TiXmlString::assign. TinyXML is Copyright (c) 2000-2006 Lee Thomason, zlib licence. */
#include "lbp/tinyxml.h"

TiXmlString &TiXmlString::assign(const char *str, size_type len)
{
    size_type cap = capacity();
    if (len > cap || cap > 3 * (len + 8)) {
        TiXmlString tmp;
        tmp.init(len);
        memcpy(tmp.start(), str, len);
        swap(tmp);
    } else {
        memmove(start(), str, len);
        set_size(len);
    }
    return *this;
}
