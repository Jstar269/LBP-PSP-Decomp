/* LBPMATCH module=EBOOT.BIN start=0x088f421c end=0x088f4388 symbol=FUN_088f421c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m16, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/http_result_0884e28c.h"
#include "lbp/guid_list_088cd494.h"
#include "lbp/current_selection.h"
#include "lbp/screen_message_088f421c.h"

extern char DAT_08bee778[];
extern "C" {
    void FUN_088eca74(Screen_088ebf44 *, unsigned char, int);
    void FUN_088cd2d4(Profile_088e1b10 *, LockedRef *);
    int FUN_088cd3a0(Profile_088e1b10 *, LockedRef *, unsigned);
    int FUN_088cd950(Profile_088e1b10 *, LockedRef *, unsigned);
    int FUN_088cd494(Profile_088e1b10 *, LockedRef *, unsigned);
    int FUN_088cdf64(Profile_088e1b10 *, LockedRef *, unsigned);
}

extern "C" void FUN_088f421c(Screen_088ebf44 *editor)
{
    editor->mode = 16;
    FUN_088eca74(editor, 1, 811);
    Profile_088e1b10 *list = DAT_08beed14->unk_1c4;
    if (list->flags & 4) {
        ScreenMessage_088f421c message;
        message.value = list->unk_3a;
        editor->unk_48 = 1;
        FUN_08881018(editor->messages, 18, &message, 0);
        editor->flags |= 0x100;
    } else {
        editor->flags &= ~0x100;
    }
    CacheEntryRef_0884e28c ref = FUN_08896abc(DAT_08bedc30, DAT_08bee778);
    if (LockedRef *entry = ref.entry) {
        FUN_088cd2d4(list, entry);
        int sent = FUN_088cd3a0(list, entry, 10);
        sent += FUN_088cd950(list, entry, 10 - sent);
        sent += FUN_088cd494(list, entry, 10 - sent);
        FUN_088cdf64(list, entry, 10 - sent);
    }
}
