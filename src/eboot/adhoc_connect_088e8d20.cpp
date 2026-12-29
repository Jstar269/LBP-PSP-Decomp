/* LBPMATCH module=EBOOT.BIN start=0x088e8d20 end=0x088e9000 symbol=FUN_088e8d20 lang=c++ lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p28, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/current_selection.h"
#include "lbp/item_list_0889b014.h"
#include "lbp/locked_message_ref.h"
extern bool DAT_08be83f8;
extern bool DAT_08beedc0;
struct StorageManager;
extern StorageManager *DAT_08bedb18;
extern void *DAT_08be85f8;

/* A check for a storage medium, with the function that is told its result (screen_088ebf44.h has its first part for C). */
struct Ref_088ebf44 : LockedRef {
    int unk_08;
    void (*callback)(int);
};
struct MediaCheckRef {
    Ref_088ebf44 *object;

    MediaCheckRef(const MediaCheckRef &);
    ~MediaCheckRef() { releaseMessage(object); }
};
extern "C" {
    void *FUN_0889b768();
    void FUN_0889b694(void *profile);
    MediaCheckRef FUN_088e8c4c();
    void FUN_0889a8d0(const char *format, ...);
    void FUN_08927310(StorageManager *manager, Ref_088ebf44 **check, int medium);
    void FUN_088e681c(int result);
    void FUN_088e6838(int result);
    void FUN_088e657c(Screen_088ebf44 *self);
    void *FUN_089ecaa8();
    void FUN_089eba28(void *app);
    void FUN_08968924(void *self, int arg);
}
inline void assignCheck(Ref_088ebf44 *&slot, const MediaCheckRef &check) { assignMessage(slot, check.object); }

/* Makes a new check for a medium and hands it to the service. */
inline void startCheck(Ref_088ebf44 *&check, const char *message, void (*callback)(int), int medium)
{
    assignCheck(check, FUN_088e8c4c());
    if (check) {
        FUN_0889a8d0(message);
        check->callback = callback;
        FUN_08927310(DAT_08bedb18, &check, medium);
    }
}

/* Starts the ad hoc connection screen and has both storage media checked. */
extern "C" void FUN_088e8d20(Screen_088ebf44 *self, bool host)
{
    DAT_08be83f8 = false;
    DAT_08beedc0 = false;
    self->unk_288 = 1;
    self->unk_2b4 = false;
    self->unk_2a0 = false;
    self->unk_29c = 0;
    self->unk_2a4 = 0;
    self->exception_type = 0;
    if (host)
        self->adhoc_mode = 1;
    else
        self->adhoc_mode = 2;
    FUN_0889b694(FUN_0889b768());
    FUN_0889a9e0(&DAT_08bee224->items, 0);
    self->unk_4c = SCREEN_STATE_8;
    startCheck(self->unk_2b8, " Adhoc Connect : registering the media callback \n", FUN_088e681c, 0);
    startCheck(self->unk_2bc, " Adhoc Connect : registering the memstick media callback \n", FUN_088e6838, 1);
    FUN_0889a8d0(" AdhocConnect Menu = % d \n", self->adhoc_menu);
    FUN_0889a8d0(" Adhoc Mode = % d \n", self->adhoc_mode);
    FUN_088e657c(self);
    FUN_089eba28(FUN_089ecaa8());
    FUN_08968924(DAT_08be85f8, 1);
    DAT_08bf03b8->unk_8c = false;
}
