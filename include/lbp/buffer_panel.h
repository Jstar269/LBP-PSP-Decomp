#ifndef LBP_BUFFER_PANEL_H
#define LBP_BUFFER_PANEL_H
/* Panel with a child and sixteen separately owned buffers (unrolled release). */
#ifdef __cplusplus
#include "lbp/widget_base_08973bc8.h"
#else
struct BufferPanelChild;
struct BufferPanelChildOps {
    void *unk_00;
    void (*destroy)(struct BufferPanelChild *);
};
struct BufferPanelChild {
    struct BufferPanelChildOps *ops;
};
#endif
struct BufferPanelSlot {
    void *data;
    int size;
};
#ifdef __cplusplus
struct BufferPanelOwned : BaseWidget {
    explicit BufferPanelOwned(void *argument);
    BaseWidget *child;
    BaseWidget *(*make)(BufferPanelOwned *);
#else
struct BufferPanelOwned {
    void *vtable;
    char unk_04[20];
    struct BufferPanelChild *child;
    void *make;
#endif
    int unk_20, unk_24;
    struct BufferPanelSlot buffers[16];
};
#ifndef __cplusplus
extern char DAT_08bbd1c0[];
extern void FUN_08a9e0c4(void *);
extern void FUN_0896b250(struct BufferPanelOwned *);

static inline void releaseBufferPanelOwned(struct BufferPanelOwned *panel)
{
    panel->vtable = DAT_08bbd1c0;
    if (panel->child) panel->child->ops->destroy(panel->child);
    if (panel->buffers[15].data) FUN_08a9e0c4(panel->buffers[15].data);
    if (panel->buffers[14].data) FUN_08a9e0c4(panel->buffers[14].data);
    if (panel->buffers[13].data) FUN_08a9e0c4(panel->buffers[13].data);
    if (panel->buffers[12].data) FUN_08a9e0c4(panel->buffers[12].data);
    if (panel->buffers[11].data) FUN_08a9e0c4(panel->buffers[11].data);
    if (panel->buffers[10].data) FUN_08a9e0c4(panel->buffers[10].data);
    if (panel->buffers[9].data) FUN_08a9e0c4(panel->buffers[9].data);
    if (panel->buffers[8].data) FUN_08a9e0c4(panel->buffers[8].data);
    if (panel->buffers[7].data) FUN_08a9e0c4(panel->buffers[7].data);
    if (panel->buffers[6].data) FUN_08a9e0c4(panel->buffers[6].data);
    if (panel->buffers[5].data) FUN_08a9e0c4(panel->buffers[5].data);
    if (panel->buffers[4].data) FUN_08a9e0c4(panel->buffers[4].data);
    if (panel->buffers[3].data) FUN_08a9e0c4(panel->buffers[3].data);
    if (panel->buffers[2].data) FUN_08a9e0c4(panel->buffers[2].data);
    if (panel->buffers[1].data) FUN_08a9e0c4(panel->buffers[1].data);
    if (panel->buffers[0].data) FUN_08a9e0c4(panel->buffers[0].data);
    FUN_0896b250(panel);
}
#endif
#endif
