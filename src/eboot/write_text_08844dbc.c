/* LBPMATCH module=EBOOT.BIN start=0x08844dbc end=0x08844f48 symbol=FUN_08844dbc lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ua, GPT-6.3 Astra), after src/eboot/fun_08844f48.c; exact match verified; names and types await human review. */
#include "lbp/xml_printer.h"
extern char DAT_08bae4cc[], DAT_08bae4d8[];
extern XmlStringData DAT_08bedb94;
extern void FUN_08843b10(XmlString *, XmlString *);
extern void FUN_08a9e0c4(void *);

int FUN_08844dbc(XmlPrinter *writer, XmlNode *node)
{
    if (node->literal) {
        writeXmlIndent(writer);
        FUN_088430b0(&writer->output, DAT_08bae4cc, 9);
        writeXmlValue(writer, node);
        FUN_088430b0(&writer->output, DAT_08bae4d8, 3);
        appendXmlString(writer, writer->newline);
    } else if (writer->compact) {
        XmlString text = &DAT_08bedb94;
        FUN_08843b10(&node->value, &text);
        appendXmlString(writer, text);
        if (text != &DAT_08bedb94 && text) FUN_08a9e0c4(text);
    } else {
        writeXmlIndent(writer);
        XmlString text = &DAT_08bedb94;
        FUN_08843b10(&node->value, &text);
        appendXmlString(writer, text);
        appendXmlString(writer, writer->newline);
        if (text != &DAT_08bedb94 && text) FUN_08a9e0c4(text);
    }
    return 1;
}
