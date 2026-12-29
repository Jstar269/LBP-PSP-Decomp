#ifndef LBP_CAPTION_MENU_H
#define LBP_CAPTION_MENU_H
/* The labels a menu keeps by number; for C sources (with caption_slots.h) and C++ sources (with screen_layout.h). */
struct ScreenLabel;

struct CaptionSlots {
    struct ScreenLabel **data;
    short first;
    short count;
};

struct CaptionMenu {
    unsigned char unk_00[0x30];
    struct CaptionSlots slots;
};
#endif
