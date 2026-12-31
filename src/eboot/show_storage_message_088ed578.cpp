/* LBPMATCH module=EBOOT.BIN start=0x088ed578 end=0x088ed798 symbol=FUN_088ed578 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b07, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/message_handle.h"
#include "lbp/screen_08beee0c.h"
#include "lbp/screen_layout.h"
#include "lbp/storage_manager_08926940.h"

/* A counted copy of a text. */
struct OwnedText_088ed578 : LabelText::Storage {
    explicit OwnedText_088ed578(const unsigned short *text);
    ~OwnedText_088ed578() { FUN_088cc71c(this); }
};

extern void *DAT_08bf03b8;

extern "C" {
    void FUN_0892d08c(StorageManager *, unsigned short *text, unsigned size, unsigned kb);
    void FUN_088e68a0(Screen_088ebf44 *, bool show, int id);
    void FUN_088ec728(OwnedText_088ed578 *, unsigned short *);
    OwnedText_088ed578 FUN_0897265c(LabelContext *, int id, int count, const unsigned short *const *arguments);
    MessageHandle FUN_088ec8f4(int id, const LabelText &text);
    void FUN_0896fbd4(void *, const MessageHandle &, int, int);
}

static inline unsigned short *copyText(const unsigned short *text)
{
    if (!text)
        return 0;
    const unsigned short *end = text;
    while (*end)
        ++end;
    unsigned short *copy = new unsigned short[end - text + 1];
    unsigned short *out = copy;
    while (*text)
        *out++ = *text++;
    *out = 0;
    return copy;
}

inline OwnedText_088ed578::OwnedText_088ed578(const unsigned short *text) { FUN_088ec728(this, copyText(text)); }

static inline unsigned freeSpace(StorageManager *manager)
{
    FUN_08ad3088(&manager->lock);
    if (!manager->measured)
        FUN_0892cf3c(manager);
    unsigned kb = manager->free_kb;
    FUN_08ad2810(&manager->lock);
    return kb;
}

/* Whether the storage has room for so many kilobytes; tells the user when it has not. */
extern "C" bool FUN_088ed578(Screen_088ebf44 *screen, unsigned kb, int text_id)
{
    if (freeSpace(DAT_08bedb18) >= kb)
        return true;
    FUN_088e68a0(screen, true, 65);
    if (!DAT_08bedb18->measured) {
        OwnedText_088ed578 text(FUN_08970dbc(DAT_08be85fc, 574));
        FUN_0896fbd4(DAT_08bf03b8, FUN_088ec8f4(25002, LabelText(text)), 1, 65);
    } else {
        unsigned short size[32];
        FUN_0892d08c(DAT_08bedb18, size, 32, kb);
        const unsigned short *argument = size;
        OwnedText_088ed578 text = FUN_0897265c(DAT_08be85fc, text_id, 1, &argument);
        FUN_0896fbd4(DAT_08bf03b8, FUN_088ec8f4(25002, LabelText(text)), 1, 65);
    }
    return false;
}
