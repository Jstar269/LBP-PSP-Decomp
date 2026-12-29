/* LBPMATCH module=EBOOT.BIN start=0x08a6d46c end=0x08a6d7c4 symbol=_ZN19Controller_08a6d46cC1EiPK23ControllerInfo_08a6d46cRK12ResourceSlot lang=c++ cc=gcc404xs-O3 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b24, Claude Code, claude-opus-5-6); draft, NEVER COMPILED, NOT exact; names and types await human review. */
#include "lbp/resource_slot.h"
#include "lbp/screen_release_08a834fc.h"
#include "lbp/text_concat.h"

struct BadgeSettings_08a6d46c {
    int unk_00[4];
    char name[80];
};
struct ControllerInfo_08a6d46c {
    char unk_00[116];
    BadgeSettings_08a6d46c settings;
};
/* A picture and its name. */
struct Badge_08918654 {
    Badge_08918654();

    int unk_00;
    char name[80];
    SlotResource *source;
};
struct PickupBase_08a6b124 {
    PickupBase_08a6b124(int id, const ControllerInfo_08a6d46c *info, bool);
    virtual ~PickupBase_08a6b124();

    char unk_04[584];
};
struct Controller_08a6d46c : PickupBase_08a6b124 {
    Controller_08a6d46c(int id, const ControllerInfo_08a6d46c *info, const ResourceSlot &from);
    virtual ~Controller_08a6d46c();

    BadgeSettings_08a6d46c settings;
    Badge_08918654 *badge;
    bool active;
    bool busy;
    bool pending;
    int state;
    bool option;
};
extern "C" {
    void FUN_089185a4(Badge_08918654 *badge, const ResourceSlot &source);
    void FUN_0891877c(Badge_08918654 *badge, const char *name);
    bool FUN_088b8080(ContentScreen *screen, int id, Text *made);
    int FUN_08ba0868(char *to, unsigned size, const char *format, ...);
    void FUN_08a321c4(PickupBase_08a6b124 *self, int id);
}

Controller_08a6d46c::Controller_08a6d46c(int id, const ControllerInfo_08a6d46c *info, const ResourceSlot &from)
    : PickupBase_08a6b124(id, info, true), settings(info->settings), active(false), busy(false), pending(false), state(0),
      option(false)
{
    badge = new Badge_08918654;
    ResourceSlot source(from.ptr);
    if (source.ptr) {
        FUN_089185a4(badge, ResourceSlot(source.ptr));
        ScreenResult_08a636d0 current = FUN_089ecaa8()->getSession()->current();
        ScreenRef_08a636d0 screen(current);
        Text name;
        FUN_088b8080(screen.object, source.ptr->unk_04, &name);
        __builtin_memcpy(settings.name, name.start, sizeof(settings.name));
        FUN_08ba0868(badge->name, sizeof(badge->name), name.start);
    } else {
        FUN_0891877c(badge, info->settings.name);
    }
    FUN_08a321c4(this, badge->source->unk_04);
}

// needs in symbols/EBOOT.BIN.txt: _ZN17PickupBase_08a6b124C2EiPK23ControllerInfo_08a6d46cb = 0x08a6b124;
// needs in symbols/EBOOT.BIN.txt: _ZTV19Controller_08a6d46c = 0x08bc7c38;
// needs in symbols/EBOOT.BIN.txt: _ZN14Badge_08918654C1Ev = 0x08918654;
// Reader, 29 December 2026: written against the lane's first headers (try/not-accepted/before-review/include/lbp in the lane); not compiled with the present ones, to which it must be ported first.
// near miss from lane ad1227-b24 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet
