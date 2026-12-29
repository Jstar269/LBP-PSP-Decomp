#ifndef LBP_CONTENT_HASH_H
#define LBP_CONTENT_HASH_H

/* The 20-byte hash of a content item; a copy of one is an unaligned 20-byte copy. */
struct ContentHash {
    unsigned char bytes[20];
};

#endif
