/* LBPMATCH module=EBOOT.BIN start=0x0885bb00 end=0x0885bbf0 symbol=FUN_0885bb00 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m13, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#define TIXML_OUTLINE_ELEMENT_CTOR
#include "lbp/tinyxml.h"

struct Report_0886e408;
struct ReportTask_0885bb00 {
    char unk_00[204];
    Report_0886e408 *report;
    char unk_d0[212];
    TiXmlDocument document;
};
extern "C" {
    void FUN_0886e408(Report_0886e408 *report, TiXmlElement *into);
    void FUN_0886e344(Report_0886e408 *report, TiXmlElement *into);
    void FUN_0886cf3c(Report_0886e408 *report, TiXmlElement *into);
    void FUN_0886d008(Report_0886e408 *report, TiXmlElement *into);
}

/* Builds the document of a grief report; "marqee" is the game's spelling. */
extern "C" void FUN_0885bb00(ReportTask_0885bb00 *self)
{
    TiXmlDocument *document = &self->document;
    document->LinkEndChild(new TiXmlDeclaration("1.0", "UTF-8", &DAT_08bd6488));
    TiXmlElement *root = new TiXmlElement("griefReport");
    FUN_0886e408(self->report, root);
    FUN_0886e344(self->report, root);
    FUN_0886cf3c(self->report, root);
    TiXmlElement *marquee = new TiXmlElement("marqee");
    FUN_0886d008(self->report, marquee);
    root->LinkEndChild(marquee);
    document->LinkEndChild(root);
}
