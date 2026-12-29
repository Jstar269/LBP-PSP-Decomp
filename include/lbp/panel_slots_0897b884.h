#ifndef LBP_PANEL_SLOTS_0897B884_H
#define LBP_PANEL_SLOTS_0897B884_H
/* A panel that shows up to four parts one after the other, and the objects each part owns. */

extern "C" {
    extern void *DAT_08bf03b8;
    void FUN_0896f07c(void *, int, void *);
    void FUN_08a9e0cc(void *);
}

struct PanelPart {
    virtual void slot0();
    virtual void destroy();
};

/* One part (vtable 0x08bbd960). */
struct PanelSlot {
    PanelPart *part;
    char unk_08[16];

    PanelSlot() : part(0) {}
    virtual ~PanelSlot();
    void clear()
    {
        if (part) {
            FUN_0896f07c(DAT_08bf03b8, 1, part);
            if (part)
                part->destroy();
            part = 0;
        }
    }
};
/* The last slot owns two parts (vtable 0x08bbd940); FUN_0897a4a4 destroys both. */
struct PanelPair {
    PanelPart *first, *second;
    void *unk_0c, *unk_10;
    unsigned char unk_14;
    float unk_18;

    PanelPair() : first(0), second(0), unk_0c(0), unk_10(0), unk_14(0), unk_18(0) {}
    virtual ~PanelPair();
};

/* The owner (vtable 0x08bbd950). */
struct SlotPanel {
    struct { PanelSlot items[3]; PanelSlot &operator[](int i) { return items[i]; } } slots;
    PanelPair last;
    bool shown;
    int count;
    float delay;
    int current;
    bool finished;

    SlotPanel();
    virtual ~SlotPanel();
    void operator delete(void *p) { FUN_08a9e0cc(p); }
};
#endif
