#ifndef LBP_HASH_CONTEXT_08AF767C_H
#define LBP_HASH_CONTEXT_08AF767C_H

/* The 20-byte hash: start, add data, finish. */
struct HashContext_08af767c {
    unsigned long long length;
    unsigned words[24];
};

#ifdef __cplusplus
extern "C" {
#endif
extern int FUN_08af767c(struct HashContext_08af767c *context);
extern int FUN_08af72b0(struct HashContext_08af767c *context, const void *data, unsigned length);
extern int FUN_08af7480(struct HashContext_08af767c *context, unsigned char *hash);
#ifdef __cplusplus
}
#endif

#endif
