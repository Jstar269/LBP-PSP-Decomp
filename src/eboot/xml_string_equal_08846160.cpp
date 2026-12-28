/* LBPMATCH module=EBOOT.BIN start=0x08846160 end=0x08846290 symbol=_ZN9TiXmlBase11StringEqualEPKcS1_b13TiXmlEncoding lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m01, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
#include "lbp/tinyxml.h"

extern "C" int tolower(int);

static inline int lower(int c, TiXmlEncoding encoding)
{
    if (encoding == TIXML_ENCODING_UTF8) {
        if (c < 128)
            return tolower(c);
        return c;
    } else {
        return tolower(c);
    }
}

bool TiXmlBase::StringEqual(const char *p, const char *tag, bool ignoreCase, TiXmlEncoding encoding)
{
    if (!p || !*p)
        return false;

    const char *q = p;
    if (ignoreCase) {
        while (*q && *tag && lower(*q, encoding) == lower(*tag, encoding)) {
            ++q;
            ++tag;
        }
        if (*tag == 0)
            return true;
    } else {
        while (*q && *tag && *q == *tag) {
            ++q;
            ++tag;
        }
        if (*tag == 0)
            return true;
    }
    return false;
}
