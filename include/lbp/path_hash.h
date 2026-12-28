#ifndef LBP_PATH_HASH_H
#define LBP_PATH_HASH_H

/* The hash of a resource path, as the static tables of paths compute it. */

/* A text and its length; the length function takes a pointer it does not use. */
struct TextView {
    const char *text;
    unsigned length;

    TextView() {}
    TextView(const char *from, unsigned size) : text(from), length(size) {}
    TextView(const char *from) { set(from, measure(from)); }
    void set(const char *from, unsigned size)
    {
        text = from;
        length = size;
    }
    long long measure(const char *from);
};

extern "C" int FUN_08a9d790(const TextView &text);

/* The second view of the path is built and not used: what is left of a check in the original. */
inline void ignore(const TextView &) {}

#endif
