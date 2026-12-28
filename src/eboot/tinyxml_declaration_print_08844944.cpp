/* LBPMATCH module=EBOOT.BIN start=0x08844944 end=0x08844b1c symbol=_ZNK16TiXmlDeclaration5PrintEP7__sFILEiP11TiXmlString lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-x01, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
/* TinyXML: TiXmlDeclaration::Print. TinyXML is Copyright (c) 2000-2006 Lee Thomason, zlib licence. */
#include "lbp/tinyxml.h"

void TiXmlDeclaration::Print(FILE *cfile, int, TiXmlString *str) const
{
    if (cfile)
        fprintf(cfile, "<?xml ");
    if (str)
        (*str) += "<?xml ";

    if (!version.empty()) {
        if (cfile)
            fiprintf(cfile, "version=\"%s\" ", version.c_str());
        if (str) {
            (*str) += "version=\"";
            (*str) += version;
            (*str) += "\" ";
        }
    }
    if (!encoding.empty()) {
        if (cfile)
            fiprintf(cfile, "encoding=\"%s\" ", encoding.c_str());
        if (str) {
            (*str) += "encoding=\"";
            (*str) += encoding;
            (*str) += "\" ";
        }
    }
    if (!standalone.empty()) {
        if (cfile)
            fiprintf(cfile, "standalone=\"%s\" ", standalone.c_str());
        if (str) {
            (*str) += "standalone=\"";
            (*str) += standalone;
            (*str) += "\" ";
        }
    }
    if (cfile)
        fprintf(cfile, "?>");
    if (str)
        (*str) += "?>";
}
