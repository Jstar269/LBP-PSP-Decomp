#ifndef LBP_RD4D_GLOBALS_H
#define LBP_RD4D_GLOBALS_H
#ifdef __cplusplus
#include "lbp/screen_owner_088b340c.h"
#endif

struct UndoHistory;

/* Object returned by FUN_089ecaa8(); only the members the callers touch are named. */
struct Rd4dGlobals {
  unsigned char unk_000;
  char unk_001[0x9c - 1];
#ifdef __cplusplus
  ScreenOwner_088b340c &stack() { return screens; }
  ScreenOwner_088b340c screens;   /* +0x9c */
#else
  void *screens;
#endif
  char unk_0a0[0x148 - 0xa0];
  struct AudioManager *audio;
  char unk_14c[0x17c - 0x14c];
  int frame;               /* +0x17c, counted up by FUN_089ea9d0 */
  char unk_180[16];
  int unk_190;
  char unk_194;
  unsigned char unk_195;   /* 0x088f2774 starts no task while it is set */
  unsigned char unk_196;
  unsigned char unk_197;
  unsigned char unk_198;
  unsigned char unk_199;
  char unk_19a[0x1b4 - 0x19a];
  struct UndoHistory *unk_1b4;
  int region;              /* +0x1b8, 0 to 3: FUN_089eaa7c turns it into a rating code */
};

#endif
