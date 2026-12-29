/* LBPMATCH module=EBOOT.BIN start=0x08a9c444 end=0x08a9c53c symbol=FUN_08a9c444 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m20, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/text_concat.h"

extern "C" {
    int FUN_08ba0868(char *to, unsigned size, const char *format, ...);     /* snprintf */
    void FUN_08a9c3ac(Text *to, const TextView &from);
}

/* The length of a text, a word at a time once the address is aligned. */
inline unsigned textLength(const char *text)
{
    const char *at = text;
    for (; reinterpret_cast<unsigned>(at) & 3; ++at)
        if (*at == 0)
            return at - text;
    for (;; at += 4) {
        unsigned word = *reinterpret_cast<const unsigned *>(at);
        if (((word + 0x7efefeff) ^ ~word) & 0x81010100)
            break;
    }
    while (*at != 0)
        ++at;
    return at - text;
}

/* A view of a zero-terminated buffer. */
template <int N>
inline TextView viewOf(char (&text)[N]) { return TextView(text, textLength(text)); }

/* Sets the text to a number with at least this many digits. */
extern "C" void FUN_08a9c444(Text *self, unsigned value, unsigned digits)
{
    char format[12];
    char number[32];
    FUN_08ba0868(format, sizeof(format), "%%.%du", digits ? digits : 1);
    FUN_08ba0868(number, sizeof(number), format, value);
    FUN_08a9c3ac(self, viewOf(number));
}
// near miss: 59 of 62 words, 10 off once aligned: retail keeps a second copy of the text (v1) in the inlined length and computes sp+20 again for the last subtraction.
// Without the reference to the array the whole function has 62 words, but the buffer's address is not kept in s2 (31 words off).
// Ruled out: about 40 forms of the view and the length, TextView::measure compiled in, the assignment taking its view by value.
// near miss from lane ad1227-m20 (unreviewed)
