/* LBPMATCH module=EBOOT.BIN start=0x089b4034 end=0x089b4444 symbol=FUN_089b4034 lang=c++ cc=gcc404xs-Os asm=vfpu */
/* Original inline VFPU asm: the scalar loads through S000 and the moves to general registers read two floats one after the other, which no C construct compiles to. */
void *operator new(unsigned size);

struct Obj {
    virtual void v0();
    int unk_04;
    int refs;
    int pad_0c[2];
    int lock[1];

    void retain();
};

extern "C" {
    void FUN_08ad3088(void *lock);
    void FUN_08ad2810(void *lock);
    void FUN_088050b8(Obj *object);
    void FUN_088cc71c(void *holder);
}

inline void Obj::retain()
{
    int *mutex = lock;
    FUN_08ad3088(mutex);
    ++refs;
    FUN_08ad2810(mutex);
}

struct ObjRef {
    Obj *object;

    ObjRef(const ObjRef &from)
    {
        Obj *held = from.object;
        object = held;
        if (held)
            held->retain();
    }
    ~ObjRef()
    {
        if (object)
            FUN_088050b8(object);
    }
};

struct Resources_08be85fc {
    int unk_00;
    int textures[18];
    ObjRef unk_4c;
    ObjRef unk_50;
};
/* The resource table is the local static of an inline accessor (weak, so its load is never moved speculatively). */
inline Resources_08be85fc *&resources() { static Resources_08be85fc *table; return table; }

struct Holder {
    void *ptr;
    int *count;

    ~Holder() { FUN_088cc71c(this); }
};

/* A text converted for a label. */
struct LabelText {
    int unk_00;
    int unk_04;
    Holder chars;

    LabelText(const void *from);
};

struct Body_089b4034 {
    float x;
    char pad_04[16];
    float y;
    char pad_18[40];
    int unk_40;
};

inline float loadScalar(const float *from)
{
    float value;
    __asm__ volatile("lv.s S000, %0" : : "m"(*from));
    __asm__ volatile("mfv %0, S000" : "=r"(value));
    return value;
}

struct Element {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void changed(unsigned flags);
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void mark(unsigned flags);
    unsigned flags;
    Element *parent;
    int unk_0c;
    short width;
    short height;
    Body_089b4034 *body;
};

struct Column_0896cc58 : Element {
    char rest[80];

    Column_0896cc58();
};

struct Label_089d2804 : Element {
    char rest[168];

    Label_089d2804(int texture, int a, int b);
};

struct Pair_089d05d0 : Element {
    char rest[12];

    Pair_089d05d0(const ObjRef &left, const ObjRef &right);
};

extern "C" {
    const void *FUN_08970dbc(Resources_08be85fc *resources, int text);
    void FUN_089d1dfc(Label_089d2804 *label, const LabelText &text, int flag);
    void FUN_089d222c(Label_089d2804 *label, int mode);
    void FUN_0896df60(Column_0896cc58 *column, Element *child, int count);
    void FUN_0896dbfc(Column_0896cc58 *column, int row, int side, int amount);
    void FUN_0896db58(Column_0896cc58 *column, int row, int side, int amount);
    void FUN_0896e1e8(Column_0896cc58 *column, int row, int mode, int flag);
    void FUN_0896e114(Column_0896cc58 *column, int row, int mode, int flag);
    void FUN_089e1a14(Body_089b4034 *body, int shape, float x, float y, int *out);
    void FUN_089d01e8(Pair_089d05d0 *pair, int state);
}
extern const char DAT_08bc09bc[];

/* A table indexed from a first value. */
template <class T>
struct OffsetTable {
    T *items;
    short first;
    short count;

    void set(short index, T item)
    {
        items[index - first] = item;
        for (int i = 0; i < count; i++) {
        }
    }
};

struct Page_089b4034 {
    char pad_00[48];
    OffsetTable<Label_089d2804 *> values;
    char pad_38[16];
    OffsetTable<Pair_089d05d0 *> icons;
};

inline Label_089d2804 *makeLabel(int texture) { return new Label_089d2804(texture, 0, 0); }

inline Pair_089d05d0 *makePair(ObjRef left, ObjRef right) { return new Pair_089d05d0(left, right); }

inline void resize(Element *element, short width, short height)
{
    if (element->width != width || element->height != height) {
        element->width = width;
        element->height = height;
        unsigned flags = element->flags | 0x20;
        if (element->parent)
            element->parent->changed(flags);
        element->mark(0x20);
        Body_089b4034 *body = element->body;
        if (body)
            FUN_089e1a14(body, body->unk_40, loadScalar(&body->x), loadScalar(&body->y), &element->unk_0c);
    }
}

extern "C" Column_0896cc58 *FUN_089b4034(Page_089b4034 *page, int texture, int value, int icon)
{
    Column_0896cc58 *row = new Column_0896cc58;
    Column_0896cc58 *texts = new Column_0896cc58;
    Label_089d2804 *title = makeLabel(resources()->textures[texture]);
    Label_089d2804 *label = makeLabel(resources()->textures[1]);
    Pair_089d05d0 *pair = makePair(resources()->unk_4c, resources()->unk_50);
    if (title) {
        FUN_089d1dfc(title, LabelText(FUN_08970dbc(resources(), 111)), 0);
        FUN_089d222c(title, 0);
    }
    if (label) {
        FUN_089d1dfc(label, LabelText(DAT_08bc09bc), 0);
        FUN_089d222c(label, 0);
        page->values.set(value, label);
    }
    if (texts) {
        FUN_0896df60(texts, label, 1);
        FUN_0896df60(texts, title, 1);
        FUN_0896dbfc(texts, 1, 3, 0);
        FUN_0896db58(texts, 1, 5, 1);
        FUN_0896e1e8(texts, 1, 1, 0);
        FUN_0896e114(texts, 1, 1, 0);
    }
    if (pair) {
        resize(pair, 24, 24);
        FUN_089d01e8(pair, 0);
        page->icons.set(icon, pair);
    }
    if (row) {
        FUN_0896df60(row, pair, 1);
        FUN_0896df60(row, texts, 1);
        FUN_0896dbfc(row, 1, 5, 1);
        FUN_0896db58(row, 1, 4, 0);
        FUN_0896e1e8(row, 1, 1, 0);
        FUN_0896e114(row, 1, 1, 0);
    }
    return row;
}
// Everything matches except the ten words at +0x2f0 to +0x320: retail reads the two VFPU scalars into v1 and v0 and moves
// both to $f12/$f13 afterwards; ours moves each one straight after its mfv. The open VFPU question of docs/LANE-NOTES.md
// (lbp21v: 0x089b3d84, 0x089cd8c4, 0x089cd3c8, 0x089d1e70). Ruled out: volatile or not, int or union output, two locals.
