/* LBPMATCH module=EBOOT.BIN start=0x088470ec end=0x08847554 symbol=_ZN9TiXmlNode8IdentifyEPKc13TiXmlEncoding lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-x02, Antigravity, Gemini 4 Helium); exact match verified; names and types await human review. */
/* TinyXML: TiXmlNode::Identify. The text follows TinyXML's own tinyxmlparser.cpp. TinyXML is Copyright (c) 2000-2006 Lee Thomason, zlib licence. */
#define TIXML_OUTLINE_ELEMENT_CTOR
#define TIXML_OUTLINE_NODE_CTOR
#define TIXML_OUTLINE_GET_DOCUMENT
#include "lbp/tinyxml.h"

TiXmlNode *TiXmlNode::Identify(const char *p, TiXmlEncoding encoding)
{
    TiXmlNode *returnNode = 0;

    p = SkipWhiteSpace(p, encoding);
    if (!p || !*p || *p != '<')
        return 0;

    TiXmlDocument *doc = GetDocument();
    p = SkipWhiteSpace(p, encoding);

    if (!p || !*p)
        return 0;

    const char *xmlHeader = "<?xml";
    const char *commentHeader = "<!--";
    const char *dtdHeader = "<!";
    const char *cdataHeader = "<![CDATA[";

    if (StringEqual(p, xmlHeader, true, encoding)) {
        returnNode = new TiXmlDeclaration();
    } else if (StringEqual(p, commentHeader, false, encoding)) {
        returnNode = new TiXmlComment();
    } else if (StringEqual(p, cdataHeader, false, encoding)) {
        TiXmlText *text = new TiXmlText();
        text->cdata = true;
        returnNode = text;
    } else if (StringEqual(p, dtdHeader, false, encoding)) {
        returnNode = new TiXmlUnknown();
    } else if (IsAlpha((unsigned char)*(p + 1), encoding) || *(p + 1) == '_') {
        returnNode = new TiXmlElement(&DAT_08bd6488);     /* "" in TinyXML */
    } else {
        returnNode = new TiXmlUnknown();
    }

    if (returnNode) {
        returnNode->parent = this;
    } else {
        if (doc)
            doc->SetError(TIXML_ERROR_OUT_OF_MEMORY, 0, 0, TIXML_ENCODING_UNKNOWN);
    }
    return returnNode;
}
