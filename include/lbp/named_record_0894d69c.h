#ifndef LBP_NAMED_RECORD_0894D69C_H
#define LBP_NAMED_RECORD_0894D69C_H
/* The counted 40-byte record with up to two names, constructed at 0x0894eb50 and destroyed at 0x0894ecac. */
#include "lbp/locked_message_ref.h"

extern "C" {
    void FUN_08a9df6c(void *);
    void *FUN_08a9e4a4(unsigned size, int, int);
    unsigned FUN_08ba0e8c(const char *);
    int FUN_08ba0868(char *, unsigned, const char *, ...);
}

struct NamedRecord_0894d69c : LockedRef {
    void *vtable_08;
    int values[4];
    char *name;
    char *second_name;
    unsigned char kind;
    unsigned char name_length;
    unsigned char second_name_length;

    void clearName()
    {
        if (name) {
            FUN_08a9df6c(name);
            name = 0;
            name_length = 0;
        }
    }
    void clearSecondName()
    {
        if (second_name) {
            FUN_08a9df6c(second_name);
            second_name = 0;
            second_name_length = 0;
        }
    }
    void setName(const char *text, unsigned char length)
    {
        clearName();
        if (!length)
            length = FUN_08ba0e8c(text);
        name_length = length;
        if (length) {
            unsigned size = length + 1;
            name = static_cast<char *>(FUN_08a9e4a4(size, 0, 0));
            FUN_08ba0868(name, size, text);
        }
    }
    void setSecondName(const char *text, unsigned char length)
    {
        clearSecondName();
        if (!length)
            length = FUN_08ba0e8c(text);
        second_name_length = length;
        if (length) {
            unsigned size = length + 1;
            second_name = static_cast<char *>(FUN_08a9e4a4(size, 0, 0));
            FUN_08ba0868(second_name, size, text);
        }
    }
};

struct RecordRef_0894d69c {
    NamedRecord_0894d69c *record;

    RecordRef_0894d69c() {}
    RecordRef_0894d69c(const RecordRef_0894d69c &other) : record(other.record) { retainMessage(record); }
    ~RecordRef_0894d69c() { releaseMessage(record); }
};
#endif
