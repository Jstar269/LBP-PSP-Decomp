#ifndef TRANSFER_CONTEXT_H
#define TRANSFER_CONTEXT_H
/* Transfer context and per-buffer tag callback. */
struct TransferContext {
    int unk_00[5];
    void *channel;
    void *state;
    unsigned (*tag)(void *, unsigned);
};
#endif
