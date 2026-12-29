#ifndef LBP_LEVEL_QUERY_088E1C24_H
#define LBP_LEVEL_QUERY_088E1C24_H
/* What the searches for levels and players behind DAT_08beed8c ask of the screen. */
#include "lbp/current_selection.h"
#include "lbp/dat_08beed8c.h"

/* A player's name on the network: 16 characters, a zero and three bytes that fill the word. */
struct OnlineId {
    char data[16];
    char term;
    char padding[3];
};

extern "C" {
    void FUN_088e66cc(Screen_088ebf44 *, int);
    void FUN_088e68a0(Screen_088ebf44 *, bool, int);
    void FUN_088f37d0(Screen_088ebf44 *, const SelectionKey *);
    void FUN_088f3b0c(Screen_088ebf44 *, const OnlineId *);
}
#endif
