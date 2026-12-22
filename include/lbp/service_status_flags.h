#ifndef LBP_SERVICE_STATUS_FLAGS_H
#define LBP_SERVICE_STATUS_FLAGS_H

/* Two lock-protected status bytes used during queue refresh and resource setup. */
struct StatusService {
    char data[1556];
    unsigned lock;
    char gap[152];
    unsigned char flags[2];
    bool read(unsigned index) {
        FUN_08ad3088(&lock);
        unsigned char value = flags[index];
        FUN_08ad2810(&lock);
        return (value & 1) != 0;
    }
    void reset(unsigned index) {
        FUN_08ad3088(&lock);
        flags[index] &= ~3;
        FUN_08ad2810(&lock);
    }
};
extern StatusService *DAT_08bedb1c;
#endif
