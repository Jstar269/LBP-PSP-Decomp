#ifndef LBP_OBJ_08A4C488_H
#define LBP_OBJ_08A4C488_H

/* The class with the virtual table 0x08bc5cf0 and two classes derived from it: 0x08bc5ce0 and 0x08bc5cc0. */
#include "lbp/content_hash.h"

extern "C" void *memset(void *, int, unsigned);
extern "C" void *memcpy(void *, const void *, unsigned);
extern "C" unsigned wcstombs(char *, const unsigned short *, unsigned);   /* newlib's, with the game's 16-bit wchar_t */

struct ObjBase_08a4c488 {
    int unk_04;
    ContentHash hash;           /* +8 */
    int unk_1c;

    ObjBase_08a4c488() : unk_04(0), unk_1c(0) { memset(&hash, 0, sizeof hash); }
    ObjBase_08a4c488(const ContentHash &from, int a) : unk_04(0), unk_1c(a) { memcpy(&hash, &from, sizeof hash); }
    virtual ~ObjBase_08a4c488();
};

/* The same values without a class around them. */
struct Record_08a4c644 {
    ContentHash hash;
    int unk_14;
    int unk_18;
    int mode;
    char name[17];
};

struct Obj_08a4c488 : ObjBase_08a4c488 {
    Obj_08a4c488(void *a, void *b);
    void FUN_08a4bda8(void *a, void *b);
    virtual ~Obj_08a4c488();
};

struct Obj_08bc5cc0 : ObjBase_08a4c488 {
    int unk_20;
    int mode;                   /* +0x24: 1 when name is used */
    char name[17];

    Obj_08bc5cc0(const Record_08a4c644 &from);
    Obj_08bc5cc0(const ContentHash &from, int a, int b, int kind, const unsigned short *text);
    virtual ~Obj_08bc5cc0();
};

#endif
