#ifndef LBP_MODE_BASE_088B2DD0_H
#define LBP_MODE_BASE_088B2DD0_H
/* The base class of the mode and screen objects: constructed at 0x088b2dd0, destroyed at 0x088b2df4. */
struct Base_088b2dd0 {
    Base_088b2dd0(int kind, int unk_0c);
    virtual ~Base_088b2dd0();
    int kind;
    bool unk_08;
    int unk_0c;
    unsigned char unk_10;
    unsigned char unk_11;
    bool unk_12;                /* +0x12, +0x13: set again by 0x088c572c */
    bool unk_13;
};
#endif
