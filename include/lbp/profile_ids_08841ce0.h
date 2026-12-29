#ifndef LBP_PROFILE_IDS_08841CE0_H
#define LBP_PROFILE_IDS_08841CE0_H
/* The profile scan fills a list of one-based indices and returns the first gap. */
#include "lbp/profile_bits_08841aac.h"
#include "lbp/game_list_0883b5e8.h"
typedef GameList_0883b5e8<unsigned> ProfileIds_08841ce0;
extern "C" void FUN_08841ce0(Profile_08841aac *, ProfileIds_08841ce0 &, unsigned &, bool);
#endif
