#ifndef LBP_TEXT_CONCAT_H
#define LBP_TEXT_CONCAT_H

#include "lbp/path_hash.h"

/* Texts joined with +: a sum holds views of its parts, and the text made from it allocates once.
 * The sums are passed by value and filled field by field; the stack slots of every user show it. */

struct TextPair {
    TextView a;
    TextView b;

    TextPair() {}
};

struct TextTriple {
    TextPair ab;
    TextView c;

    TextTriple(TextPair sum, const TextView &last)
    {
        TextPair parts = sum;
        ab.a.set(parts.a.text, parts.a.length);
        ab.b.set(parts.b.text, parts.b.length);
        c.set(last.text, last.length);
    }
};

struct Text;
extern "C" {
    void FUN_08a9bff8(Text *text);
    void FUN_08a9c014(Text *made);
    void FUN_08a9c0b4(Text *made, const Text &from);
    void FUN_08a9c164(Text *made, const char *from);
    Text &FUN_08a9c5b0(Text *text, const Text &from);
    void FUN_08a9c53c(Text *made, const char *from, int size);
    void FUN_08a9c304(Text *made, const TextView &from);
    void FUN_08a9c9b0(Text *made, const TextView &a, const TextView &b);
    void FUN_08a9cab0(Text *made, const TextView &a, const TextView &b, const TextView &c);
}

/* An owned, zero-terminated text; the view comes first and points into the storage. It is aligned to 8 bytes: the stack
 * slots at 0x088f4724 and the two named resources at +48 and +80 at 0x08906eac show it. */
struct __attribute__((aligned(8))) Text : TextView {
    char *start;
    char *finish;
    char *limit;
    int unk_14;

    Text() { FUN_08a9c014(this); }
    Text(const Text &from) { FUN_08a9c0b4(this, from); }
    Text(const char *from) { FUN_08a9c164(this, from); }
    explicit Text(const TextView &from) { FUN_08a9c304(this, from); }
    Text(const char *from, int size) { FUN_08a9c53c(this, from, size); }
    Text(const TextView &a, const TextView &b) { FUN_08a9c9b0(this, a, b); }
    Text(const TextPair &sum) { FUN_08a9c9b0(this, sum.a, sum.b); }
    Text(const TextTriple &sum) { FUN_08a9cab0(this, sum.ab.a, sum.ab.b, sum.c); }
    ~Text() { FUN_08a9bff8(this); }
    Text &operator=(const Text &from)
    {
        FUN_08a9c5b0(this, from);
        return *this;
    }
};

/* The text of a number: the hash of a name, or the id of an object; -1 gives an empty one. */
extern "C" Text FUN_08a9d390(int number);

inline TextPair operator+(const TextView &a, const TextView &b)
{
    TextPair sum;
    sum.a.set(a.text, a.length);
    sum.b.set(b.text, b.length);
    return sum;
}

inline TextTriple operator+(TextPair ab, const TextView &c) { return TextTriple(ab, c); }

#endif
