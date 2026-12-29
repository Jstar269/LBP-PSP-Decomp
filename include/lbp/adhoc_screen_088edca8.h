#ifndef LBP_ADHOC_SCREEN_088EDCA8_H
#define LBP_ADHOC_SCREEN_088EDCA8_H
/* The ad hoc connection screen: the session it watches, the pages it shows and the names it writes into them. */
#include "lbp/current_selection.h"
#include "lbp/screen_layout.h"

/* A player's name as FUN_08aee1bc fills it in, with the connection mode behind it. */
struct AdhocInfo {
    char name[288];
    int mode;
};

struct AdhocSession {
    char unk_00[312];
    int unk_138;
    int unk_13c;
    int unk_140;
    int unk_144;
    bool unk_148;
};

/* What a session is asked to do: join a player. */
struct AdhocRequest {
    int kind;
    int unk_04;
    int player;

    AdhocRequest()
    {
        kind = 0;
        player = -1;
        unk_04 = -1;
    }
};

/* The labels (or bars) of a page hang below their base index. */
template <class T>
struct PageParts {
    T **parts;
    short base;

    T *part(int i) { return parts[i - base]; }
};
struct ScreenBar;
struct AdhocPageContent {
    char unk_00[48];
    PageParts<ScreenLabel> labels;
    char unk_38[56];
    PageParts<ScreenBar> bars;
};
struct AdhocPage {
    char unk_00[20];
    AdhocPageContent *content;
};

struct UiService;
extern UiService *DAT_08be85f8;
extern "C" {
    AdhocSession *FUN_088a1444();
    int FUN_0896f7d0(Dat08bf03b8 *);
    void FUN_08970494(Dat08bf03b8 *, int, int page);
    void FUN_0896ee90(Dat08bf03b8 *, int, int page);
    void FUN_08968924(UiService *, int);
    void *FUN_0896f06c(Dat08bf03b8 *);
    AdhocPage *FUN_08974aa4(void *, int id);
    void FUN_088399bc(unsigned short *buffer, int size, const char *format, ...);
    void FUN_0897265c(LabelText::Storage *out, LabelContext *, int id, int count, const unsigned short **args);
    void FUN_08aee1bc(const int &player, AdhocInfo *info);
    void FUN_088edab8(Screen_088ebf44 *self);
}

/* A text of the language file with arguments put in. */
struct FormattedText : LabelText::Storage {
    FormattedText(int id, int count, const unsigned short **args) { FUN_0897265c(this, DAT_08be85fc, id, count, args); }
    ~FormattedText() { FUN_088cc71c(this); }
};

/* Looks up the name of a player. */
inline void playerInfo(int player, AdhocInfo &info) { FUN_08aee1bc(player, &info); }

/* Opens a page. */
inline void openPage(int page)
{
    FUN_08970494(DAT_08bf03b8, 1, page);
    FUN_08968924(DAT_08be85f8, 1);
    DAT_08bf03b8->unk_8c = false;
}

/* Closes a page if it is the one that is shown. */
inline void leavePage(int page)
{
    if (FUN_0896f7d0(DAT_08bf03b8) == page)
        FUN_0896ee90(DAT_08bf03b8, 1, page);
}

/* Opens a page unless it is the one that is shown. */
inline void showPage(int page)
{
    if (FUN_0896f7d0(DAT_08bf03b8) != page)
        openPage(page);
}
#endif
