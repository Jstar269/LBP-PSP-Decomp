#ifndef LBP_PAGE_STATUS_TEXT_H
#define LBP_PAGE_STATUS_TEXT_H
/* Status label and localized message storage. */
struct PageDataStatus {
    char pad_00[0x30];
    void **items_30;
    short count_34;
};

struct PageStatus {
    char pad_00[0x14];
    struct PageDataStatus *data_14;
};

struct Msg1Status {
    int w0;
    int w1;
};

struct Msg2Status {
    int w0;
    int w1;
    int inner_08;
    int inner_0c;
};

extern void *DAT_08be85fc;
extern void FUN_08970b6c(void *);
extern void FUN_088399bc(unsigned short *, int, const char *, unsigned);
extern void FUN_0897265c(struct Msg1Status *, void *, int, int, unsigned short **);
extern void FUN_089762a0(struct Msg2Status *, struct Msg1Status *);
extern void FUN_089d1dfc(void *, struct Msg2Status *, int);
extern void FUN_088cc71c(void *);

static inline void setPageStatus(struct PageDataStatus *page, int id, const char *format, unsigned value)
{
    unsigned short *text;
    struct Msg1Status message;
    struct Msg2Status label;
    unsigned short buffer[32];
    FUN_088399bc(buffer, 32, format, value);
    void *widget = page->items_30[9 - page->count_34];
    text = buffer;
    FUN_0897265c(&message, DAT_08be85fc, id, 1, &text);
    FUN_089762a0(&label, &message);
    FUN_089d1dfc(widget, &label, 0);
    FUN_088cc71c(&label.inner_08);
    FUN_088cc71c(&message);
}
#endif
