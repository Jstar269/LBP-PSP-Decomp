#ifndef LBP_CURRENT_SELECTION_H
#define LBP_CURRENT_SELECTION_H
/* Current selection, its slot table and the UI text edit callback. */
struct SelectionSlot { unsigned data[2]; void *item; unsigned tail[7]; };
struct SelectionStats { unsigned data[2], count; };
struct SelectionManager {
    char data[336];
    struct SelectionSlot *slots;
    char gap[116];
    struct SelectionStats *stats;
    char tail[136];
    unsigned short index;
#ifdef __cplusplus
    void *current() {
        SelectionSlot *slot = index == 0xffff ? 0 : &slots[index];
        return slot ? slot->item : 0;
    }
#endif
};
#ifdef __cplusplus
struct SelectionEditor { char data[204]; const unsigned short *text; };
extern "C" SelectionManager *DAT_08beed14;
extern "C" SelectionEditor *DAT_08beee0c;
extern "C" void *DAT_08bf03b8;
extern "C" int FUN_088e76b4(SelectionEditor *, void (*)());
extern "C" const unsigned short *FUN_088d3344(void *, int);
extern "C" void FUN_088d3670(void *, int, const unsigned short *);
extern "C" void FUN_088d6a40(void *);
extern "C" void FUN_088d4164(void *, int);
extern "C" void FUN_088d1634(void *, int, void **);
extern "C" void FUN_0896fcb8(void *, void **);
extern "C" void FUN_08970b6c(void *);
inline bool sameSelectionText(const unsigned short *a, const unsigned short *b)
{
    unsigned short ch;
    do {
        ch = *a++;
        if (ch != *b++) return false;
    } while (ch);
    return true;
}
inline void applySelectionText(void (*callback)(), int mode)
{
    if (FUN_088e76b4(DAT_08beee0c, callback)) return;
    void *item = DAT_08beed14->current();
    const unsigned short *old = FUN_088d3344(item, mode);
    const unsigned short *text = DAT_08beee0c->text;
    if (!sameSelectionText(text, old)) {
        FUN_088d3670(item, mode, text);
        FUN_088d6a40(item);
        FUN_088d4164(item, 1);
    }
    void *ui = DAT_08bf03b8;
    void *message;
    FUN_088d1634(&message, 22000, &item);
    FUN_0896fcb8(ui, &message);
    if (message) FUN_08970b6c(message);
}
#else
extern struct SelectionManager *DAT_08beed14;
#endif
#endif
