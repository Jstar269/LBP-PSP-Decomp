/* LBPMATCH module=EBOOT.BIN start=0x088bed94 end=0x088befb0 symbol=FUN_088bed94 lang=c++ rodata=0x08bb3760 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p22, Claude Code, claude-opus-5-6); exact match verified; names and types await human review.
   MATCH-PENDING matching idiom: the get() of the screen reference is tested as a weak function that stays undefined here. */
#include "lbp/screen_owner_088b340c.h"
extern "C" ContentScreen *_ZNK12Ref_08804f3c3getEv(const Ref_08804f3c *ref) __attribute__((weak));
inline bool isSet(const Ref_08804f3c &ref)
{
    return ref.operator->() && _ZNK12Ref_08804f3c3getEv;
}
extern "C" void FUN_08ad3088(void *lock);
extern "C" void FUN_08ad2810(void *lock);
#include "lbp/service_status_flags.h"
struct App_088bed94 {
    char pad_00[156];
    ScreenOwner_088b340c screens;
};
struct Object_088bed94 {
    char pad_00[68];
    int mode;
    char pad_48[16];
    unsigned char flags;
    char pad_59[3];
    int answer;
    char pad_60[32];
    int index;
};
extern "C" {
    App_088bed94 *FUN_089ecaa8();
    void FUN_088bc478(Object_088bed94 *, int mode);
    void FUN_088bbf6c(Object_088bed94 *);
    void FUN_088bd440(Object_088bed94 *);
    void FUN_088bcc10(Object_088bed94 *);
    void FUN_088bc6d8(Object_088bed94 *);
    void FUN_088bebec(Object_088bed94 *);
    void FUN_088be47c(Object_088bed94 *);
    void FUN_088bc630(Object_088bed94 *);
    void FUN_088bc7e8(Object_088bed94 *);
}
extern "C" void FUN_088bed94(Object_088bed94 *self)
{
    switch (self->mode) {
    case 0:
        if (DAT_08bedb1c->isEnabled()) {
            self->index = 0;
            FUN_088bc478(self, 2);
        } else {
            FUN_088bc478(self, 12);
        }
        break;
    case 1:
        if ((self->flags & 2) && self->answer == 1) {
            FUN_088bc478(self, 0);
        } else if ((self->flags & 2) && self->answer == 2) {
            self->flags = 0;
            FUN_088bc478(self, 13);
            FUN_088bbf6c(self);
        } else if (self->flags & 0xc) {
            FUN_088bc478(self, 0);
        }
        break;
    case 2:
    case 7:
        if (DAT_08bedb1c->readSecond(self->index)) {
            FUN_088bd440(self);
        } else {
            self->index++;
            FUN_088bc478(self, self->mode + 5);
        }
        break;
    case 3:
    case 8:
        FUN_088bcc10(self);
        break;
    case 4:
    case 9:
        FUN_088bc6d8(self);
        break;
    case 5:
    case 10:
        FUN_088bebec(self);
        break;
    case 12:
        FUN_088be47c(self);
        break;
    case 13:
        FUN_088bc630(self);
        break;
    case 14: {
        ScreenOwner_088b340c *owner = &FUN_089ecaa8()->screens;
        Ref_08804f3c screen = owner->screen();
        if (isSet(screen) && screen->kind == 10) {
            FUN_088bc478(self, 15);
            FUN_088bc7e8(self);
        }
        break;
    }
    }
}
