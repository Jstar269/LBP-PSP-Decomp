#ifndef LBP_GUID_LIST_088CD494_H
#define LBP_GUID_LIST_088CD494_H
// An object with a counted list of 16-byte identifiers at +1080 (0x088cd494, 0x088cd7e4).
struct Key_088cd494 {
    char bytes[20];
};

struct Guid_088cd494 {
    char bytes[16];
};

struct GuidList_088cd494 {
    char unk_00[61];
    unsigned char count;
    char unk_3e[1018];
    Guid_088cd494 ids[1];
};
#endif
