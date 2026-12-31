/* LBPMATCH module=EBOOT.BIN start=0x08922af0 end=0x08922ce0 symbol=FUN_08922af0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b17, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/message_dialog_08922af0.h"
#include "lbp/locked_tree_heap.h"

struct TextTable_08922af0;
struct SharedText_08922af0;
/* The table of texts is an inline function's static (0x08be85fc). */
inline TextTable_08922af0 *&resources() { static TextTable_08922af0 *table; return table; }
extern "C" {
    void FUN_088d37b8(SharedText_08922af0 *, int);
    void FUN_088cc71c(SharedText_08922af0 *);
    void FUN_08adb8a4(void *);
    const unsigned short *FUN_08970dbc(TextTable_08922af0 *, int id);
    int FUN_08af5cb0(const char *);
    void FUN_08af5bf4(unsigned char *to, int size, const unsigned short *from);
}

static inline void releaseText(const unsigned short *text, int *count)
{
    if (count) {
        FUN_08ad3088(&DAT_08bef8f4);
        int left = --*count;
        FUN_08ad2810(&DAT_08bef8f4);
        if (!left) {
            if (text)
                FUN_08adb8a4(const_cast<unsigned short *>(text));
            freeTreeNode(count, 4);
        }
    }
}
/* A counted text with its count in a word of its own. */
struct SharedText_08922af0 {
    const unsigned short *text;
    int *count;
    SharedText_08922af0() { FUN_088d37b8(this, 0); }
    ~SharedText_08922af0() { FUN_088cc71c(this); }
    SharedText_08922af0 &operator=(const SharedText_08922af0 &other)
    {
        const unsigned short *made = other.text;
        int *made_count = other.count;
        if (made_count) {
            FUN_08ad3088(&DAT_08bef8f4);
            ++*made_count;
            FUN_08ad2810(&DAT_08bef8f4);
        }
        const unsigned short *old = text;
        int *old_count = count;
        text = made;
        count = made_count;
        releaseText(old, old_count);
        return *this;
    }
};
extern "C" SharedText_08922af0 FUN_0897265c(TextTable_08922af0 *, int id, const void *, const void *);

/* Adds a text of the table to the dialog's message, after a number of line breaks. */
extern "C" bool FUN_08922af0(DialogRequestRef_08922af0 &request, int id, int lines, const void *first, const void *second)
{
    request->params.mode = 1;
    SharedText_08922af0 made;
    const unsigned short *text;
    if (first && second) {
        made = FUN_0897265c(resources(), id, first, second);
        text = made.text;
    } else {
        text = FUN_08970dbc(resources(), id);
    }
    char *message = request->params.message;
    if (text) {
        int length = FUN_08af5cb0(message);
        unsigned char *end = reinterpret_cast<unsigned char *>(message) + length;
        while (*end && length < 512) {
            ++end;
            ++length;
        }
        if (lines && (unsigned)(length + lines) < 512) {
            for (int i = 0; i != lines; ++i) {
                *end++ = '\n';
                ++length;
            }
        }
        if (length < 512)
            FUN_08af5bf4(end, 512 - length, text);
    }
    return text != 0;
}
