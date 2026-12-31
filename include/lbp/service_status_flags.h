#ifndef LBP_SERVICE_STATUS_FLAGS_H
#define LBP_SERVICE_STATUS_FLAGS_H

/* Two lock-protected status bytes used during queue refresh and resource setup. */
struct StatusResult {
    char unk_00[16];
    int result;
};
struct StatusMessage {
    int unk_00[2];
    StatusResult *target;
};
/* A file's time as sceIoGetstat gives it. */
struct FileTime_089476bc {
    unsigned char bytes[16];
};
struct StatusService {
    void *vtable;
    char params[28];
    int result;
    char unk_24[1452];
    int unk_5d0;
    char unk_5d4[48];
    int state;
    int unk_608[2];
    struct StatusMessage *message;
    unsigned lock;
    char gap[152];
    unsigned char flags[2];
    char unk_6b2[2];
    FileTime_089476bc created[2];   /* +0x6b4: the noted times of two files on the memory stick */
    FileTime_089476bc changed[2];
    bool enabled;
    bool isEnabled() {
        FUN_08ad3088(&lock);
        bool value = enabled;
        FUN_08ad2810(&lock);
        return value;
    }
    void request(unsigned index) {
        FUN_08ad3088(&lock);
        flags[index] |= 4;
        FUN_08ad2810(&lock);
    }
    bool isMissing(unsigned index) {
        FUN_08ad3088(&lock);
        unsigned char value = flags[index];
        FUN_08ad2810(&lock);
        return (~value & 1) != 0;
    }
    bool hasFailed(unsigned index) {
        FUN_08ad3088(&lock);
        unsigned char value = flags[index];
        FUN_08ad2810(&lock);
        return (value & 2) != 0;
    }
    bool read(unsigned index) {
        FUN_08ad3088(&lock);
        unsigned char value = flags[index];
        FUN_08ad2810(&lock);
        return (value & 1) != 0;
    }
    void enable() {
        FUN_08ad3088(&lock);
        enabled = true;
        FUN_08ad2810(&lock);
    }
    /* The second bit of a status byte. */
    bool readSecond(unsigned index) {
        FUN_08ad3088(&lock);
        unsigned char value = flags[index];
        FUN_08ad2810(&lock);
        return (value & 2) != 0;
    }
    void reset(unsigned index) {
        FUN_08ad3088(&lock);
        flags[index] &= ~3;
        FUN_08ad2810(&lock);
    }
};
extern StatusService *DAT_08bedb1c;
#endif
