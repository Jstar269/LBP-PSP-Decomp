#ifndef LBP_DERIVED_08BB7270_H
#define LBP_DERIVED_08BB7270_H

/* The class with the virtual table 0x08bb7270 (over the root class 0x08944cac) and a second base at +104: what the
   constructors of its derived classes set. obj_deldtor_thunk_08946054.cpp has the same hierarchy as C++ classes. */
struct Slice_08bb7270 { const char *text; int length; };        /* a text and its length */
struct Derived_08bb7270 {
    const void *vtable;
    int unk_04[17];
    int name[6];                                                /* the text at +72 */
    int unk_60, unk_64;
    const void *vtable_68;                                      /* the second base */
};

#endif
