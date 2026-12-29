#ifndef LBP_STATUS_PANEL_088E246C_H
#define LBP_STATUS_PANEL_088E246C_H
/* The panel that shows a line of text, with or without an icon. */
#include "lbp/screen_layout.h"
#include "lbp/current_selection.h"

struct StatusPanel;
struct TextCopy;
extern StatusPanel *DAT_08beed34;

extern "C" {
    void FUN_088d37b8(TextCopy *, const unsigned short *);
    void FUN_089c0cf0(StatusPanel *, const LabelText &, SlotResource *const *);
    void FUN_089c0d2c(StatusPanel *, const LabelText &);
}

/* A counted copy of a text. */
struct TextCopy : LabelText::Storage {
    TextCopy(const unsigned short *text) { FUN_088d37b8(this, text); }
    ~TextCopy() { FUN_088cc71c(this); }
};
#endif
