#ifndef LBP_TINYXML_H
#define LBP_TINYXML_H
/* The classes of the TinyXML copy linked into the game, reconstructed: this is not TinyXML's original header. The names of the
   classes, their methods and fields are TinyXML's; the layout and the order of the virtual functions are the game's. TinyXML is
   Copyright (c) 2000-2006 Lee Thomason, its string class by Yves Berquin, under the zlib licence (THIRD_PARTY.md). */

/* A source that emits one of the constructors that other functions inline defines the matching TIXML_EMIT_... macro first; one
   whose function inlines the node destructor defines TIXML_INLINE_NODE_DTOR (the base destructor goes with it).
   The functions of tinyxmlparser.cpp call some of these members out of line, because they are defined in TinyXML's other
   file: TIXML_OUTLINE_NODE_CTOR, _NODE_CLEAR, _ELEMENT_CTOR, _GET_DOCUMENT and _ATTR_FIND (the attribute set's Find and Add)
   leave them declared only. The game's own sources call them the same way. TIXML_INLINE_PRINTER_DTOR is for a function that
   compiles the printer's destructor in. */
#ifdef TIXML_EMIT_NODE_CTOR
#define TIXML_NODE_CTOR
#else
#define TIXML_NODE_CTOR inline
#endif
#ifdef TIXML_EMIT_ELEMENT_CTOR
#define TIXML_ELEMENT_CTOR
#else
#define TIXML_ELEMENT_CTOR inline
#endif

typedef struct __sFILE FILE;
/* The game prints formats through newlib's integer-only fiprintf; fprintf with a constant text becomes fputs or fputc. */
extern "C" int fprintf(FILE *, const char *, ...);
extern "C" int fiprintf(FILE *, const char *, ...);
extern "C" int snprintf(char *, unsigned int, const char *, ...);
extern "C" unsigned int strlen(const char *);
extern "C" int strcmp(const char *, const char *);
extern "C" void *memcpy(void *, const void *, unsigned int);
extern "C" void *memmove(void *, const void *, unsigned int);
extern "C" char *strchr(const char *, int);
extern "C" int strncmp(const char *, const char *, unsigned int);
extern "C" int isalpha(int);
extern "C" int isalnum(int);
extern "C" int isspace(int);
extern "C" const char DAT_08bd6488;

const unsigned char TIXML_UTF_LEAD_0 = 0xefU;
const unsigned char TIXML_UTF_LEAD_1 = 0xbbU;
const unsigned char TIXML_UTF_LEAD_2 = 0xbfU;

class TiXmlString {
public:
    typedef unsigned int size_type;
    static const size_type npos;

    struct Rep {
        size_type size, capacity;
        char str[1];
    };

    TiXmlString() : rep_(&nullrep_) {}
    TiXmlString(const char *copy) : rep_(0)
    {
        init(static_cast<size_type>(strlen(copy)));
        memcpy(start(), copy, length());
    }
    ~TiXmlString() { quit(); }

    TiXmlString &operator=(const char *copy) { return assign(copy, (size_type)strlen(copy)); }
    TiXmlString &operator=(const TiXmlString &copy) { return assign(copy.start(), copy.length()); }
    TiXmlString &operator+=(const char *suffix) { return append(suffix, (size_type)strlen(suffix)); }
    TiXmlString &operator+=(char single) { return append(&single, 1); }
    TiXmlString &operator+=(const TiXmlString &suffix) { return append(suffix.data(), suffix.length()); }

    const char *c_str() const { return rep_->str; }
    const char *data() const { return rep_->str; }
    size_type length() const { return rep_->size; }
    size_type size() const { return rep_->size; }
    bool empty() const { return rep_->size == 0; }
    size_type capacity() const { return rep_->capacity; }
    char &operator[](size_type index) const { return rep_->str[index]; }

    size_type find(char lookup) const { return find(lookup, 0); }
    size_type find(char tofind, size_type offset) const
    {
        if (offset >= length())
            return npos;
        for (const char *p = c_str() + offset; *p != '\0'; ++p)
            if (*p == tofind)
                return (size_type)(p - c_str());
        return npos;
    }

    /* A helper of this project: TinyXML writes `value = "";` here. DAT_08bd6488 is the "" that the game shares. */
    void Clear() { assign(&DAT_08bd6488, 0); }
    void reserve(size_type cap);
    TiXmlString &assign(const char *str, size_type len);
    TiXmlString &append(const char *str, size_type len);
    void swap(TiXmlString &other)
    {
        Rep *r = rep_;
        rep_ = other.rep_;
        other.rep_ = r;
    }

private:
    void init(size_type sz) { init(sz, sz); }
    void set_size(size_type sz) { rep_->str[rep_->size = sz] = '\0'; }
    char *start() const { return rep_->str; }
    char *finish() const { return rep_->str + rep_->size; }
    void init(size_type sz, size_type cap)
    {
        if (cap) {
            const size_type bytesNeeded = sizeof(Rep) + cap;
            const size_type intsNeeded = (bytesNeeded + sizeof(int) - 1) / sizeof(int);
            rep_ = reinterpret_cast<Rep *>(new int[intsNeeded]);
            rep_->str[rep_->size = sz] = '\0';
            rep_->capacity = cap;
        } else {
            rep_ = &nullrep_;
        }
    }
    void quit()
    {
        if (rep_ != &nullrep_)
            delete[] (reinterpret_cast<int *>(rep_));
    }

    Rep *rep_;
    static Rep nullrep_;
};

class TiXmlDocument;
class TiXmlElement;
class TiXmlComment;
class TiXmlUnknown;
class TiXmlText;
class TiXmlDeclaration;
class TiXmlAttribute;
class TiXmlParsingData;

enum TiXmlEncoding {
    TIXML_ENCODING_UNKNOWN,
    TIXML_ENCODING_UTF8,
    TIXML_ENCODING_LEGACY
};

enum {
    TIXML_NO_ERROR = 0,
    TIXML_ERROR,
    TIXML_ERROR_OPENING_FILE,
    TIXML_ERROR_OUT_OF_MEMORY,
    TIXML_ERROR_PARSING_ELEMENT,
    TIXML_ERROR_FAILED_TO_READ_ELEMENT_NAME,
    TIXML_ERROR_READING_ELEMENT_VALUE,
    TIXML_ERROR_READING_ATTRIBUTES,
    TIXML_ERROR_PARSING_EMPTY,
    TIXML_ERROR_READING_END_TAG,
    TIXML_ERROR_PARSING_UNKNOWN,
    TIXML_ERROR_PARSING_COMMENT,
    TIXML_ERROR_PARSING_DECLARATION,
    TIXML_ERROR_DOCUMENT_EMPTY,
    TIXML_ERROR_EMBEDDED_NULL,
    TIXML_ERROR_PARSING_CDATA,
    TIXML_ERROR_DOCUMENT_TOP_ONLY,
    TIXML_ERROR_STRING_COUNT
};

struct TiXmlCursor {
    TiXmlCursor() { Clear(); }
    void Clear() { row = col = -1; }
    int row, col;
};

class TiXmlVisitor {
public:
    virtual ~TiXmlVisitor() {}
    virtual bool VisitEnter(const TiXmlDocument &) { return true; }
    virtual bool VisitExit(const TiXmlDocument &) { return true; }
    virtual bool VisitEnter(const TiXmlElement &, const TiXmlAttribute *) { return true; }
    virtual bool VisitExit(const TiXmlElement &) { return true; }
    virtual bool Visit(const TiXmlDeclaration &) { return true; }
    virtual bool Visit(const TiXmlText &) { return true; }
    virtual bool Visit(const TiXmlComment &) { return true; }
    virtual bool Visit(const TiXmlUnknown &) { return true; }
};

class TiXmlBase {
public:
    struct Entity {
        const char *str;
        unsigned int strLength;
        char chr;
    };
    enum { NUM_ENTITY = 5 };

    TiXmlBase() : userData(0) {}
    virtual ~TiXmlBase();

    virtual void Print(FILE *cfile, int depth) const = 0;
    virtual const char *Parse(const char *p, TiXmlParsingData *data, TiXmlEncoding encoding) = 0;

    static void EncodeString(const TiXmlString &str, TiXmlString *out);
    static const char *ReadName(const char *p, TiXmlString *name, TiXmlEncoding encoding);
    static const char *ReadText(const char *p, TiXmlString *text, bool trimWhiteSpace, const char *endTag, bool ignoreCase,
                                TiXmlEncoding encoding);
    static const char *GetEntity(const char *p, char *value, int *length, TiXmlEncoding encoding);
    static bool StringEqual(const char *p, const char *endTag, bool ignoreCase, TiXmlEncoding encoding);

    inline static bool IsWhiteSpace(char c)
    {
        return (isspace((unsigned char)c) || c == '\n' || c == '\r');
    }
    inline static bool IsWhiteSpace(int c)
    {
        if (c < 0 || c > 256)
            return false;
        return IsWhiteSpace((char)c);
    }
    static const char *SkipWhiteSpace(const char *p, TiXmlEncoding encoding)
    {
        if (!p || !*p)
            return 0;
        if (encoding == TIXML_ENCODING_UTF8) {
            while (*p) {
                const unsigned char *pU = (const unsigned char *)p;
                if (*(pU + 0) == TIXML_UTF_LEAD_0 &&
                    *(pU + 1) == TIXML_UTF_LEAD_1 &&
                    *(pU + 2) == TIXML_UTF_LEAD_2) {
                    p += 3;
                    continue;
                } else if (*(pU + 0) == TIXML_UTF_LEAD_0 &&
                           *(pU + 1) == 0xbfU &&
                           *(pU + 2) == 0xbeU) {
                    p += 3;
                    continue;
                } else if (*(pU + 0) == TIXML_UTF_LEAD_0 &&
                           *(pU + 1) == 0xbfU &&
                           *(pU + 2) == 0xbfU) {
                    p += 3;
                    continue;
                }
                if (IsWhiteSpace(*p) || *p == '\n' || *p == '\r')
                    ++p;
                else
                    break;
            }
        } else {
            while ((*p && IsWhiteSpace(*p)) || *p == '\n' || *p == '\r')
                ++p;
        }
        return p;
    }
    inline static const char *GetChar(const char *p, char *_value, int *length, TiXmlEncoding encoding)
    {
        if (encoding == TIXML_ENCODING_UTF8)
            *length = utf8ByteTable[*((const unsigned char *)p)];
        else
            *length = 1;
        if (*length == 1) {
            if (*p == '&')
                return GetEntity(p, _value, length, encoding);
            *_value = *p;
            return p + 1;
        } else if (*length) {
            for (int i = 0; p[i] && i < *length; ++i)
                _value[i] = p[i];
            return p + (*length);
        } else {
            return 0;
        }
    }
    static int IsAlpha(unsigned char anyByte, TiXmlEncoding)
    {
        if (anyByte < 127)
            return isalpha(anyByte);
        else
            return 1;
    }
    static int IsAlphaNum(unsigned char anyByte, TiXmlEncoding)
    {
        if (anyByte < 127)
            return isalnum(anyByte);
        else
            return 1;
    }
    static void ConvertUTF32ToUTF8(unsigned long input, char *output, int *length)
    {
        const unsigned long BYTE_MASK = 0xBF;
        const unsigned long BYTE_MARK = 0x80;
        static const unsigned long FIRST_BYTE_MARK[7] = { 0x00, 0x00, 0xC0, 0xE0, 0xF0, 0xF8, 0xFC };

        if (input < 0x80)
            *length = 1;
        else if (input < 0x800)
            *length = 2;
        else if (input < 0x10000)
            *length = 3;
        else if (input < 0x200000)
            *length = 4;
        else {
            *length = 0;
            return;
        }

        output += *length;

        switch (*length) {
        case 4:
            --output;
            *output = (char)((input | BYTE_MARK) & BYTE_MASK);
            input >>= 6;
        case 3:
            --output;
            *output = (char)((input | BYTE_MARK) & BYTE_MASK);
            input >>= 6;
        case 2:
            --output;
            *output = (char)((input | BYTE_MARK) & BYTE_MASK);
            input >>= 6;
        case 1:
            --output;
            *output = (char)(input | FIRST_BYTE_MARK[*length]);
        }
    }

    static bool IsWhiteSpaceCondensed() { return condenseWhiteSpace; }
    static Entity entity[NUM_ENTITY];
    static bool condenseWhiteSpace;
    static const int utf8ByteTable[256];
    static const char *errorString[TIXML_ERROR_STRING_COUNT];

    TiXmlCursor location;
    void *userData;
};

class TiXmlNode : public TiXmlBase {
public:
    enum NodeType { DOCUMENT, ELEMENT, COMMENT, UNKNOWN, TEXT, DECLARATION, TYPECOUNT };

    TiXmlNode(NodeType type);
    virtual ~TiXmlNode();

    virtual const TiXmlDocument *ToDocument() const { return 0; }
    virtual const TiXmlElement *ToElement() const { return 0; }
    virtual const TiXmlComment *ToComment() const { return 0; }
    virtual const TiXmlUnknown *ToUnknown() const { return 0; }
    virtual const TiXmlText *ToText() const { return 0; }
    virtual const TiXmlDeclaration *ToDeclaration() const { return 0; }

    virtual TiXmlDocument *ToDocument() { return 0; }
    virtual TiXmlElement *ToElement() { return 0; }
    virtual TiXmlComment *ToComment() { return 0; }
    virtual TiXmlUnknown *ToUnknown() { return 0; }
    virtual TiXmlText *ToText() { return 0; }
    virtual TiXmlDeclaration *ToDeclaration() { return 0; }

    virtual TiXmlNode *Clone() const = 0;
    virtual bool Accept(TiXmlVisitor *visitor) const = 0;

    const char *Value() const { return value.c_str(); }
    void SetValue(const char *v) { value = v; }
    int Type() const { return type; }

    const TiXmlNode *FirstChild() const { return firstChild; }
    TiXmlNode *FirstChild() { return firstChild; }
    const TiXmlNode *FirstChild(const char *v) const
    {
        const TiXmlNode *node;
        for (node = firstChild; node; node = node->next)
            if (strcmp(node->Value(), v) == 0)
                return node;
        return 0;
    }
    const TiXmlNode *LastChild() const { return lastChild; }
    const TiXmlNode *NextSibling() const { return next; }
    TiXmlNode *NextSibling() { return next; }
    const TiXmlNode *NextSibling(const char *v) const
    {
        const TiXmlNode *node;
        for (node = next; node; node = node->next)
            if (strcmp(node->Value(), v) == 0)
                return node;
        return 0;
    }
    const TiXmlElement *FirstChildElement() const;
    const TiXmlElement *FirstChildElement(const char *v) const;
    const TiXmlElement *NextSiblingElement() const;

#ifdef TIXML_OUTLINE_GET_DOCUMENT
    const TiXmlDocument *GetDocument() const;
#else
    const TiXmlDocument *GetDocument() const
    {
        const TiXmlNode *node;
        for (node = this; node; node = node->parent)
            if (node->ToDocument())
                return node->ToDocument();
        return 0;
    }
#endif
    TiXmlDocument *GetDocument()
    {
        return const_cast<TiXmlDocument *>(const_cast<const TiXmlNode *>(this)->GetDocument());
    }

    TiXmlNode *LinkEndChild(TiXmlNode *addThis);
    TiXmlNode *Identify(const char *start, TiXmlEncoding encoding);
#ifdef TIXML_OUTLINE_NODE_CLEAR
    void Clear();
#else
    void Clear()
    {
        TiXmlNode *node = firstChild;
        while (node) {
            TiXmlNode *old = node;
            node = node->next;
            delete old;
        }
        firstChild = 0;
        lastChild = 0;
    }
#endif
    void CopyTo(TiXmlNode *target) const
    {
        target->SetValue(value.c_str());
        target->userData = userData;
    }

    TiXmlNode *parent;
    NodeType type;
    TiXmlNode *firstChild, *lastChild;
    TiXmlString value;
    TiXmlNode *prev, *next;
};

class TiXmlAttribute : public TiXmlBase {
public:
    TiXmlAttribute();
    TiXmlAttribute(const char *name, const char *value);

    const char *Name() const { return name.c_str(); }
    const char *Value() const { return value.c_str(); }
    void SetName(const char *n) { name = n; }
    void SetValue(const char *v) { value = v; }
    void SetDocument(TiXmlDocument *doc) { document = doc; }
    const TiXmlAttribute *Next() const;     /* the game's own copy, called from other files */
    /* The body of Next(), for the functions of TinyXML's own file: there the compiler put it in place. */
    const TiXmlAttribute *NextInline() const
    {
        if (next->value.empty() && next->name.empty())
            return 0;
        return next;
    }

    virtual const char *Parse(const char *p, TiXmlParsingData *data, TiXmlEncoding encoding);
    virtual void Print(FILE *cfile, int depth) const { Print(cfile, depth, 0); }
    void Print(FILE *cfile, int depth, TiXmlString *str) const;

    TiXmlDocument *document;
    TiXmlString name;
    TiXmlString value;
    TiXmlAttribute *prev, *next;
};

class TiXmlAttributeSet {
public:
    TiXmlAttributeSet()
    {
        sentinel.next = &sentinel;
        sentinel.prev = &sentinel;
    }
#ifdef TIXML_OUTLINE_ATTR_FIND
    void Add(TiXmlAttribute *addMe);
#else
    void Add(TiXmlAttribute *addMe)
    {
        addMe->next = &sentinel;
        addMe->prev = sentinel.prev;
        sentinel.prev->next = addMe;
        sentinel.prev = addMe;
    }
#endif
    void Remove(TiXmlAttribute *removeMe)
    {
        TiXmlAttribute *node;
        for (node = sentinel.next; node != &sentinel; node = node->next) {
            if (node == removeMe) {
                node->prev->next = node->next;
                node->next->prev = node->prev;
                node->next = 0;
                node->prev = 0;
                return;
            }
        }
    }
    const TiXmlAttribute *First() const { return (sentinel.next == &sentinel) ? 0 : sentinel.next; }
    TiXmlAttribute *First() { return (sentinel.next == &sentinel) ? 0 : sentinel.next; }
#ifdef TIXML_OUTLINE_ATTR_FIND
    const TiXmlAttribute *Find(const char *name) const;
    TiXmlAttribute *Find(const char *name);
#else
    const TiXmlAttribute *Find(const char *name) const
    {
        const TiXmlAttribute *node;
        for (node = sentinel.next; node != &sentinel; node = node->next)
            if (strcmp(node->name.c_str(), name) == 0)
                return node;
        return 0;
    }
    TiXmlAttribute *Find(const char *name)
    {
        TiXmlAttribute *node;
        for (node = sentinel.next; node != &sentinel; node = node->next)
            if (strcmp(node->name.c_str(), name) == 0)
                return node;
        return 0;
    }
#endif

    TiXmlAttribute sentinel;
};

class TiXmlElement : public TiXmlNode {
public:
    TiXmlElement(const char *value);
    virtual ~TiXmlElement();

    const char *Attribute(const char *name) const;
    void SetAttribute(const char *name, const char *value);

    virtual TiXmlNode *Clone() const;
    virtual void Print(FILE *cfile, int depth) const;
    virtual const char *Parse(const char *p, TiXmlParsingData *data, TiXmlEncoding encoding);
    virtual const TiXmlElement *ToElement() const { return this; }
    virtual TiXmlElement *ToElement() { return this; }
    virtual bool Accept(TiXmlVisitor *visitor) const;

    void CopyTo(TiXmlElement *target) const;
    void ClearThis()
    {
        Clear();
        while (attributeSet.First()) {
            TiXmlAttribute *node = attributeSet.First();
            attributeSet.Remove(node);
            delete node;
        }
    }
    const char *ReadValue(const char *p, TiXmlParsingData *data, TiXmlEncoding encoding);

    TiXmlAttributeSet attributeSet;
};

class TiXmlComment : public TiXmlNode {
public:
    TiXmlComment() : TiXmlNode(TiXmlNode::COMMENT) {}

    virtual TiXmlNode *Clone() const;
    virtual void Print(FILE *cfile, int depth) const;
    virtual const char *Parse(const char *p, TiXmlParsingData *data, TiXmlEncoding encoding);
    virtual const TiXmlComment *ToComment() const { return this; }
    virtual TiXmlComment *ToComment() { return this; }
    virtual bool Accept(TiXmlVisitor *visitor) const;
};

class TiXmlText : public TiXmlNode {
public:
    TiXmlText(const char *initValue) : TiXmlNode(TiXmlNode::TEXT)
    {
        SetValue(initValue);
        cdata = false;
    }
    TiXmlText() : TiXmlNode(TiXmlNode::TEXT)
    {
        value.Clear();
        cdata = false;
    }

    bool CDATA() const { return cdata; }
    bool Blank() const
    {
        for (unsigned i = 0; i < value.length(); i++)
            if (!IsWhiteSpace(value[i]))
                return false;
        return true;
    }

    virtual TiXmlNode *Clone() const;
    virtual void Print(FILE *cfile, int depth) const;
    virtual const char *Parse(const char *p, TiXmlParsingData *data, TiXmlEncoding encoding);
    virtual const TiXmlText *ToText() const { return this; }
    virtual TiXmlText *ToText() { return this; }
    virtual bool Accept(TiXmlVisitor *visitor) const;

    bool cdata;
};

class TiXmlDeclaration : public TiXmlNode {
public:
    TiXmlDeclaration();
    TiXmlDeclaration(const char *version, const char *encoding, const char *standalone);
    virtual ~TiXmlDeclaration();

    virtual TiXmlNode *Clone() const;
    virtual void Print(FILE *cfile, int depth, TiXmlString *str) const;
    virtual void Print(FILE *cfile, int depth) const { Print(cfile, depth, 0); }
    virtual const char *Parse(const char *p, TiXmlParsingData *data, TiXmlEncoding encoding);
    virtual const TiXmlDeclaration *ToDeclaration() const { return this; }
    virtual TiXmlDeclaration *ToDeclaration() { return this; }
    virtual bool Accept(TiXmlVisitor *visitor) const;

    void CopyTo(TiXmlDeclaration *target) const
    {
        TiXmlNode::CopyTo(target);
        target->version = version;
        target->encoding = encoding;
        target->standalone = standalone;
    }

    const char *Encoding() const { return encoding.c_str(); }

    TiXmlString version;
    TiXmlString encoding;
    TiXmlString standalone;
};

class TiXmlUnknown : public TiXmlNode {
public:
    TiXmlUnknown() : TiXmlNode(TiXmlNode::UNKNOWN) {}

    virtual TiXmlNode *Clone() const;
    virtual void Print(FILE *cfile, int depth) const;
    virtual const char *Parse(const char *p, TiXmlParsingData *data, TiXmlEncoding encoding);
    virtual const TiXmlUnknown *ToUnknown() const { return this; }
    virtual TiXmlUnknown *ToUnknown() { return this; }
    virtual bool Accept(TiXmlVisitor *visitor) const;
};

class TiXmlDocument : public TiXmlNode {
public:
    TiXmlDocument();
    virtual ~TiXmlDocument() {}

    void SetError(int err, const char *errorLocation, TiXmlParsingData *prevData, TiXmlEncoding encoding);
    int TabSize() const { return tabsize; }
    void ClearError()
    {
        error = false;
        errorId = 0;
        errorDesc = "";
        errorLocation.row = errorLocation.col = 0;
    }

    virtual const char *Parse(const char *p, TiXmlParsingData *data, TiXmlEncoding encoding);
    virtual void Print(FILE *cfile, int depth) const;
    virtual TiXmlNode *Clone() const;
    virtual const TiXmlDocument *ToDocument() const { return this; }
    virtual TiXmlDocument *ToDocument() { return this; }
    virtual bool Accept(TiXmlVisitor *visitor) const;

    void CopyTo(TiXmlDocument *target) const;

    bool error;
    int errorId;
    TiXmlString errorDesc;
    int tabsize;
    TiXmlCursor errorLocation;
    bool useMicrosoftBOM;
};

class TiXmlPrinter : public TiXmlVisitor {
public:
    TiXmlPrinter();
#ifdef TIXML_INLINE_PRINTER_DTOR
    virtual ~TiXmlPrinter() {}
#else
    virtual ~TiXmlPrinter();
#endif

    virtual bool VisitEnter(const TiXmlDocument &doc);
    virtual bool VisitExit(const TiXmlDocument &doc);
    virtual bool VisitEnter(const TiXmlElement &element, const TiXmlAttribute *firstAttribute);
    virtual bool VisitExit(const TiXmlElement &element);
    virtual bool Visit(const TiXmlDeclaration &declaration);
    virtual bool Visit(const TiXmlText &text);
    virtual bool Visit(const TiXmlComment &comment);
    virtual bool Visit(const TiXmlUnknown &unknown);

    void DoIndent()
    {
        for (int i = 0; i < depth; ++i)
            buffer += indent;
    }
    void DoLineBreak() { buffer += lineBreak; }

    int depth;
    bool simpleTextPrint;
    TiXmlString buffer;
    TiXmlString indent;
    TiXmlString lineBreak;
};

class TiXmlParsingData {
    friend class TiXmlDocument;
public:
    void Stamp(const char *now, TiXmlEncoding encoding)
    {
        const int tabsize = this->tabsize;
        if (tabsize < 1)
            return;

        int row = cursor.row;
        int col = cursor.col;
        const char *p = stamp;

        while (p < now) {
            const unsigned char *pU = (const unsigned char *)p;
            switch (*pU) {
            case 0:
                return;
            case '\r':
                ++row;
                col = 0;
                ++p;
                if (*p == '\n')
                    ++p;
                break;
            case '\n':
                ++row;
                col = 0;
                ++p;
                if (*p == '\r')
                    ++p;
                break;
            case '\t':
                ++p;
                col = (col / tabsize + 1) * tabsize;
                break;
            case TIXML_UTF_LEAD_0:
                if (encoding == TIXML_ENCODING_UTF8) {
                    if (*(p + 1) && *(p + 2)) {
                        if (*(pU + 1) == TIXML_UTF_LEAD_1 && *(pU + 2) == TIXML_UTF_LEAD_2) {
                            p += 3;
                            continue;
                        } else if (*(pU + 1) == 0xbfU && *(pU + 2) == 0xbeU) {
                            p += 3;
                            continue;
                        } else if (*(pU + 1) == 0xbfU && *(pU + 2) == 0xbfU) {
                            p += 3;
                            continue;
                        } else {
                            p += 3;
                            ++col;
                        }
                    }
                } else {
                    ++p;
                    ++col;
                }
                break;
            default:
                if (encoding == TIXML_ENCODING_UTF8) {
                    int step = TiXmlBase::utf8ByteTable[*pU];
                    if (step == 0)
                        step = 1;
                    p += step;
                    ++col;
                } else {
                    ++p;
                    ++col;
                }
                break;
            }
        }
        cursor.row = row;
        cursor.col = col;
        stamp = p;
    }
    const TiXmlCursor &Cursor() const { return cursor; }
private:
    TiXmlParsingData(const char *start, int _tabsize, int row, int col)
    {
        stamp = start;
        tabsize = _tabsize;
        cursor.row = row;
        cursor.col = col;
    }
    TiXmlCursor cursor;
    const char *stamp;
    int tabsize;
};

#ifndef TIXML_OUTLINE_NODE_CTOR
TIXML_NODE_CTOR TiXmlNode::TiXmlNode(NodeType _type) : TiXmlBase()
{
    parent = 0;
    type = _type;
    firstChild = 0;
    lastChild = 0;
    prev = 0;
    next = 0;
}
#endif

#ifdef TIXML_INLINE_NODE_DTOR
inline TiXmlBase::~TiXmlBase()
{
}

inline TiXmlNode::~TiXmlNode()
{
    TiXmlNode *node = firstChild;
    while (node) {
        TiXmlNode *old = node;
        node = node->next;
        delete old;
    }
}
#endif

#ifndef TIXML_OUTLINE_ELEMENT_CTOR
TIXML_ELEMENT_CTOR TiXmlElement::TiXmlElement(const char *_value) : TiXmlNode(TiXmlNode::ELEMENT)
{
    firstChild = lastChild = 0;
    value = _value;
}
#endif

#endif
