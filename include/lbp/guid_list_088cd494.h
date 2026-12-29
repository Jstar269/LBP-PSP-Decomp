#ifndef LBP_GUID_LIST_088CD494_H
#define LBP_GUID_LIST_088CD494_H
/* The record behind SelectionManager.unk_1c4: a name and, at +1080, a counted list of 16-byte identifiers
   (0x088cd494, 0x088cd7e4, 0x088e1b10). The manager keeps others like it in a pool (0x088d80a4, 0x088d9260). */
#include "lbp/text_key20.h"

struct Guid_088cd494 {
    char bytes[16];
};

#ifdef __cplusplus
struct Profile_088e1b10;
struct Source_088ce2a8;
extern "C" {
void FUN_088ce44c(Profile_088e1b10 *self, const void *source);
void FUN_088ce2a8(Profile_088e1b10 *self, const TextKey20 *name, const Source_088ce2a8 *source);
}
#endif

/* 5080 bytes, the size its pool uses (0x088dd3fc). */
struct Profile_088e1b10 {
    struct TextKey20 name;
    char unk_14[34];
    short unk_36;
    short unk_38;
    unsigned short unk_3a;
    unsigned char unk_3c;       /* how many of the items count */
    unsigned char count;
    char unk_3e[2];
    unsigned int flags;
    int unk_44;
    int unk_48;
    int unk_4c;
    int items[250];
    struct Guid_088cd494 ids[250];

#ifdef __cplusplus
    explicit Profile_088e1b10(const void *source) { FUN_088ce44c(this, source); }
    Profile_088e1b10(const TextKey20 *name, const Source_088ce2a8 *source) { FUN_088ce2a8(this, name, source); }
#endif
};
#endif
