#ifndef LBP_POPUP_MENU_0883F324_H
#define LBP_POPUP_MENU_0883F324_H
/* The menu that asks a question or reports an error: a stack of pages, copies of its three texts and the popup it shows. */
#include "lbp/text_concat.h"

struct MenuPopup {
    virtual void v0();
    virtual void v1();
    virtual void close(bool force);
};

struct PopupMenu {
    void *pages;
    int unk_04;
    int unk_08;
    int depth;
    int state;
    char unk_14[200];
    bool busy;
    char unk_dd[3];
    unsigned char *title;
    unsigned char *body;
    unsigned char *detail;
    MenuPopup *popup;
    char unk_f0[8];
    bool pending;
    bool closing;
    char unk_fa[2];
    int requests;
    char unk_100[8];
    bool unk_108;       /* set by 0x0883fa44: 0x0883f904 then does nothing */

    bool isOpen() const { return state != 0 && state != 11; }
    void closePopup(bool force)
    {
        if (popup) {
            popup->close(force);
            popup = 0;
        }
    }
};

extern "C" {
    void FUN_08adbf7c(void *to, const void *from, unsigned size);   /* copies bytes */
    bool FUN_0883f42c(PopupMenu *menu);
    bool FUN_0883f170(PopupMenu *menu, void *view);
}
/* A zero-terminated copy with room for one more character. */
inline unsigned char *newText(const Text &text) { return new unsigned char[text.length + 2]; }
inline void copyText(unsigned char *to, const Text &from) { FUN_08adbf7c(to, from.start, from.length + 1); }

#endif
