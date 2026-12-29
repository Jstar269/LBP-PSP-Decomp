/* LBPMATCH module=EBOOT.BIN start=0x08a9cf68 end=0x08a9d09c symbol=FUN_08a9cf68 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m12, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include <stdarg.h>
#include "lbp/owned_string.h"
#include "lbp/path_hash.h"
extern "C" {
    extern char DAT_08bf7de0[1024];
    int FUN_08ba5ba4(char *out, unsigned size, const char *format, va_list arguments);
    void FUN_0894af10(CharacterBuffer *, unsigned size, const char *fill);
    void FUN_08a9c778(OwnedString *, unsigned at, const TextView *);
}

/* The length of a text, four bytes at a time once the pointer is aligned. */
static inline unsigned lengthOf(const char *text)
{
    const char *at = text;
    while (reinterpret_cast<unsigned>(at) & 3) {
        if (*at == 0)
            return at - text;
        ++at;
    }
    for (;; at += 4) {
        unsigned word = *reinterpret_cast<const unsigned *>(at);
        if (((word + 0x7efefeff) ^ ~word) & 0x81010100)
            break;
    }
    while (*at)
        ++at;
    return at - text;
}

static inline int sizeOf(const CharacterBuffer &buffer) { return buffer.end - buffer.begin; }

extern "C" void FUN_08a9cf68(OwnedString *self, const char *format, ...)
{
    va_list arguments;
    va_start(arguments, format);
    FUN_08ba5ba4(DAT_08bf7de0, 1024, format, arguments);
    va_end(arguments);
    DAT_08bf7de0[1023] = 0;
    char zero = 0;
    CharacterBuffer &buffer = self->buf;
    FUN_0894af10(&buffer, 1, &zero);
    self->buf.begin[0] = 0;
    self->size = sizeOf(buffer) - 1;
    self->start = self->buf.begin;
    TextView made(DAT_08bf7de0, lengthOf(DAT_08bf7de0));
    FUN_08a9c778(self, 0, &made);
}
// 78/77 words, 46 differ. Retail keeps the start of the literal in a1 and the walking pointer in a0, enters the alignment loop at its
// test and stores start and size of the view after it has read the buffer's end and begin; here one register serves both.
// Ruled out: while and for forms of both strlen loops, a word pointer against `at += 4`, the length taken before or inside the view's
// constructor, the two final stores in both orders (about 100 forms, all -Os).
// near miss from lane ad1227-m12 (unreviewed)
