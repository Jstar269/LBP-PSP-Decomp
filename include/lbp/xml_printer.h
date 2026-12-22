#ifndef LBP_XML_PRINTER_H
#define LBP_XML_PRINTER_H
/* C XML visitor with pointer-sized strings and an embedded formatting state. */
typedef struct XmlStringData {
    unsigned length, capacity;
    char data[];
} XmlStringData;
typedef XmlStringData *XmlString;

typedef struct XmlPrinter {
    void *ops;
    int depth;
    unsigned char compact;
    XmlString output, indent, newline;
} XmlPrinter;

typedef struct XmlNode XmlNode;
typedef struct XmlNodeOps {
    void *unk_00[8];
    XmlNode *(*asText)(XmlNode *);
} XmlNodeOps;
struct XmlNode {
    XmlNodeOps *ops;
    char unk_04[20];
    XmlNode *first, *last;
    XmlString value;
    char unk_24[8];
    unsigned char literal;
};

extern XmlString *FUN_088430b0(XmlString *, const void *, int);
extern unsigned FUN_08ba0e8c(const char *);
static inline void appendXmlString(XmlPrinter *writer, XmlString str)
{
    FUN_088430b0(&writer->output, str->data, str->length);
}
static inline void writeXmlIndent(XmlPrinter *writer)
{
    int i;
    for (i = 0; i < writer->depth; ++i)
        appendXmlString(writer, writer->indent);
}
static inline void writeXmlValue(XmlPrinter *writer, XmlNode *node)
{
    char *text = node->value->data;
    FUN_088430b0(&writer->output, text, FUN_08ba0e8c(text));
}
#endif
