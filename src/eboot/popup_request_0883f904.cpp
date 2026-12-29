/* LBPMATCH module=EBOOT.BIN start=0x0883f904 end=0x0883fa44 symbol=FUN_0883f904 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m13, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/popup_menu_0883f324.h"
#include "lbp/locked_message_ref.h"
#include "lbp/storage_manager_08926940.h"

struct Message_0883f904 : LockedRef {
    char unk_08[716];
    int (*callback)(void *, PopupMenu *);
    void *unk_2d8;
    PopupMenu *owner;
};
struct MessageRef_0883f904 {
    Message_0883f904 *p;
    ~MessageRef_0883f904() { releaseMessage(p); }
};
struct Label_0883f904 {
    const unsigned short *text;
};
extern bool DAT_08bdb0d4;
extern const char DAT_08badff8[];
extern "C" {
    MessageRef_0883f904 FUN_0883a3c8();
    void FUN_08921bec(MessageRef_0883f904 *message);
    int FUN_0883fa44(void *, PopupMenu *);
    void FUN_088399bc(unsigned short *to, int size, const char *format, ...);
    void FUN_08922ce0(MessageRef_0883f904 *message, int kind, int, const Label_0883f904 &label);
    void FUN_08922a00(MessageRef_0883f904 *message, int);
}

/* The free space in KB, measured first when that has not been done. */
inline unsigned freeSpace(StorageManager *storage)
{
    FUN_08ad3088(&storage->lock);
    if (!storage->measured)
        FUN_0892cf3c(storage);
    unsigned free_kb = storage->free_kb;
    FUN_08ad2810(&storage->lock);
    return free_kb;
}

/* Goes on with the menu when 500 KB are free; otherwise shows a message with that number, whose callback comes back here. */
extern "C" int FUN_0883f904(PopupMenu *self)
{
    if (DAT_08bdb0d4 && !self->unk_108) {
        if (freeSpace(DAT_08bedb18) >= 500)
            return FUN_0883f42c(self);
        MessageRef_0883f904 message = FUN_0883a3c8();
        FUN_08921bec(&message);
        Message_0883f904 *made = message.p;
        made->callback = FUN_0883fa44;
        made->owner = self;
        unsigned short text[32];
        Label_0883f904 label;
        label.text = text;
        FUN_088399bc(text, 32, DAT_08badff8, 500);
        FUN_08922ce0(&message, 900, 1, label);
        FUN_08922a00(&message, 0);
    }
    return 0;
}
