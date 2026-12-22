#ifndef LBP_WIDGET_RESOURCE_CLEANUP_H
#define LBP_WIDGET_RESOURCE_CLEANUP_H
/* Widgets with an owned resource and a common base destructor. */
struct WidgetResource {
    virtual void slot0();
    virtual void release();
};
extern "C" void FUN_089d33d4(void *);
extern "C" void FUN_08a9e0cc(void *);
extern void *DAT_08bc1328[], *DAT_08bc1468[];
template<unsigned Offset>
struct ResourceWidget {
    void **vt;
    char unk_04[Offset - 4];
    WidgetResource *resource;
    void destroy(void **table) {
        WidgetResource *owned = resource;
        vt = table;
        if (owned) {
            owned->release();
            resource = 0;
        }
        FUN_089d33d4(this);
    }
};
#endif
