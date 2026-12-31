/* LBPMATCH module=EBOOT.BIN start=0x08827078 end=0x088275f4 symbol=FUN_08827078 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (Claude Code, claude-opus-5-6); revised in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/text_concat.h"
#include "lbp/app_selection_0890910c.h"

/* Takes the picture of an object the player made and queues the files that keep it on the memory stick. */

struct Tables;

struct PictureRef : Shared<Picture> {
    ~PictureRef() { FUN_08826f00(this); }
    void clear()
    {
        Shared<Picture> old;
        old.object = object;
        old.count = count;
        object = 0;
        count = 0;
        release(old);
    }
};
struct Screen {
    char unk_00[32];
    int unk_20[26];
    int state;
};
extern Tables *DAT_08be8600;
extern const char *DAT_08bdbd08;
extern const char DAT_08bab614[];     /* "%s%d" */
extern const char DAT_08bad8d8[];     /* "memstick_profile/" */
extern const char *DAT_08bdbdd8[];    /* extensions */
extern "C" {
    void FUN_08a9e39c(void);
    void FUN_08a9de28(void);
    PictureRef FUN_088b8bf8(SelectedObject_0890910c *thing, void *view);
    int FUN_089e6750(Tables *tables, int kind);
    void FUN_08a9cf68(Text *made, const char *format, ...);
    int FUN_089ea5c8(int kind);
    void FUN_0898e764(int *writer, const TextView &name, const PictureRef &picture, int kind, const char *path, int on);
    void FUN_0883f324(World *world, Text first, Text second, Text third, void *view, Screen *screen);
}

#define PATH_OF(file) (TextView(DAT_08bad8d8) + name + TextView(DAT_08bdbdd8[FUN_089ea5c8(file)]))

extern "C" void FUN_08827078(Screen *self, void *view)
{
    self->state = 2;
    ThingResult current = FUN_089ecaa8()->getSelection()->current();
    ThingRef thing(current);
    FUN_08a9e39c();
    PictureRef picture = FUN_088b8bf8(thing.object, view);
    int number = FUN_089e6750(DAT_08be8600, 1);
    Text base(DAT_08bdbd08);
    Text name;
    FUN_08a9cf68(&name, DAT_08bab614, base.start, number);
    Text first(PATH_OF(23));
    Text second(PATH_OF(1));
    Text third(PATH_OF(2));
    FUN_0898e764(self->unk_20, TextView(name), picture, 7, second.start, 1);
    picture.clear();
    FUN_08a9de28();
    FUN_0883f324(FUN_089ecaa8()->world, first, second, third, view, self);
}
