/* LBPMATCH module=EBOOT.BIN start=0x08a4b78c end=0x08a4b914 symbol=FUN_08a4b78c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-emitter-settings, Claude Code); exact match verified; names and types await human review. */
#include "lbp/profile_save_task.h"

struct TempString {   /* built by FUN_08a9c164, released by FUN_08a9bff8 */
  int unk_00;
  int unk_04;
  const char *text;   /* +8 */
  int unk_0c[5];
};
struct ProfileSource;
extern "C" ProfileSource *FUN_08a50fbc();
extern "C" void FUN_08a51eb8(ProfileSource *src, int id);
extern "C" ProfileEntry *FUN_08a51e74(ProfileSource *src, int id);
extern "C" int FUN_089e6750(void *world, int n);
extern "C" void FUN_08a9c164(TempString *out, const char *name);
extern "C" void FUN_08a9bff8(TempString *s);
extern "C" int FUN_089ea5c8(int type);
extern "C" int FUN_08ba0868(char *dst, int size, const char *fmt, ...);
extern "C" void FUN_08a4b684(ProfileSaveOwner *self);
extern "C" void *DAT_08be8600;
extern "C" const char *DAT_08bdbd0c;      /* pointer to the "communityobjects.cobj" text */
extern "C" const char DAT_08bc5cf8;       /* "memstick_profile/%s%d" */
extern "C" const char DAT_08baf320;       /* path format: base path and a suffix (a text, address taken) */
extern "C" const char *DAT_08bdbdd8[];    /* suffix per type */

extern "C" void FUN_08a4b78c(ProfileSaveOwner *self, int id, char flag, int w218)
{
  self->unk_1e8 = flag;
  self->unk_218 = w218;
  self->unk_1e0 = id;
  FUN_08a51eb8(FUN_08a50fbc(), self->unk_1e0);
  self->entry = FUN_08a51e74(FUN_08a50fbc(), self->unk_1e0);
  int n = FUN_089e6750(DAT_08be8600, 2);
  TempString s;
  FUN_08a9c164(&s, DAT_08bdbd0c);
  FUN_08ba0868(self->path[0], 79, &DAT_08bc5cf8, s.text, n);
  FUN_08ba0868(self->path[1], 79, &DAT_08baf320, self->path[0], DAT_08bdbdd8[FUN_089ea5c8(4)]);
  FUN_08ba0868(self->path[2], 79, &DAT_08baf320, self->path[0], DAT_08bdbdd8[FUN_089ea5c8(1)]);
  FUN_08ba0868(self->path[3], 79, &DAT_08baf320, self->path[0], DAT_08bdbdd8[FUN_089ea5c8(0x17)]);
  FUN_08ba0868(self->path[4], 79, &DAT_08baf320, self->path[0], DAT_08bdbdd8[FUN_089ea5c8(0x12)]);
  FUN_08ba0868(self->path[5], 79, &DAT_08baf320, self->path[0], DAT_08bdbdd8[FUN_089ea5c8(2)]);
  FUN_08a4b684(self);
  FUN_08a9bff8(&s);
}
