#ifndef LBP_LABEL_CONTEXT_H
#define LBP_LABEL_CONTEXT_H
/* Owner of 164 resource refs, two optional boxes, and two weakly-released refs. */
extern void *DAT_08bb8a50[];
struct SlotResource;
struct LabelContext;
extern "C" LabelContext *DAT_08be85fc;
/* The game compares the address of this function with 0 before it releases a reference; GCC keeps that test only for a weak
   symbol. What the original wrote is not known. */
extern "C" void FUN_08970ce4(void) __attribute__((weak));
extern "C" void FUN_088050b8(void *p);
extern "C" void FUN_0897107c(void *self);

struct Ref_08971de4 {
    SlotResource *ptr;
    void resetWeak()
    {
        if (ptr && FUN_08970ce4) {
            void *p = ptr;
            ptr = 0;
            FUN_088050b8(p);
        }
    }
    void reset()
    {
        void *old = ptr;
        ptr = 0;
        if (old)
            FUN_088050b8(old);
    }
    ~Ref_08971de4()
    {
        if (ptr)
            FUN_088050b8(ptr);
    }
};

struct LabelStyle;

struct IconTable {
    Ref_08971de4 items[164];
    SlotResource *&operator[](int index) { return items[index].ptr; }
};

/* The legacy destructor sources name the address point. The constructor emits it from the class. */
struct LabelContext {
#ifdef LBP_LABEL_FLAT_DTOR
    void **vtable;
#else
    LabelContext();
    virtual ~LabelContext();
#endif
    union {
        struct {
            LabelStyle *caption_style;
            LabelStyle *screen_style;
        };
        LabelStyle *styles[2];
    };
    IconTable icons;
    int language;
    bool boxes_changed;
    char pad_2a1[3];
    Ref_08971de4 unk_2a4;
    Ref_08971de4 unk_2a8;
    struct ThemeHandle *theme;
    void *unk_2b0;
    struct ItemMetricsHandle *item_metrics;
    struct ScreenInfo_089c4b40 *screen_info;
    unsigned char flags;

#ifdef LBP_LABEL_FLAT_DTOR
    void clearBody()
    {
        for (int i = 0; i < 164; i++)
            icons.items[i].reset();
        FUN_0897107c(this);
        flags &= 0xfe;
        for (int i = 0; i < 2; i++) {
            LabelStyle *box = styles[i];
            if (box) {
                delete box;
                styles[i] = 0;
            }
        }
    }

    ~LabelContext()
    {
        vtable = DAT_08bb8a50;
        clearBody();
        unk_2a4.resetWeak();
        unk_2a8.resetWeak();
    }
#endif
};
typedef LabelContext Owner_08971de4;
#endif
