/* The graphics command-list library: one drawing context per list type and the library's global state. */
#ifndef LBP_GE_LIBRARY_08AF331C_H
#define LBP_GE_LIBRARY_08AF331C_H

/* One drawing context (252 bytes). Commands are written at `current`. */
typedef struct GeContext {
    int unk_00;
    unsigned int *start;
    unsigned int *current;
    int size;
    int unk_10;
    char pad_14[0x88];
    int pixel_format;
    int width;
    int height;
    int scissor_enabled;
    int scissor_left;
    int scissor_top;
    int scissor_right;
    int scissor_bottom;
    char pad_bc[0x10];
    unsigned int clear_color;
    unsigned int clear_stencil;
    unsigned int clear_depth;
    int depth_near;
    int depth_far;
    int depth_offset;
    int unk_e4;
    int unk_e8;
    int unk_ec;
    int unk_f0;
    int unk_f4;
    int previous;
} GeContext;

/* Interrupt side: the two callbacks, the last sixteen signal numbers and the event flag that a sync waits for. */
typedef struct GeSignalState {
    void (*on_signal)(int id, void *address);
    void (*on_finish)(int id, void *address);
    unsigned short history[16];
    int count;
    int event_flag;
} GeSignalState;

typedef struct GeState {
    int initialized;
    int defaults_sent;
    int unk_08;
    int current;
    int unk_10;
    void *edram;
    int list_id;
    int sent_list_id;
    int callback_id;
    int pixel_format;
    int buffer_width;
    unsigned int draw_buffer;
    int unk_30;
    int unk_34;
    int unk_38;
    int width;
    int height;
    unsigned int enabled;
    GeContext *context;
    GeContext contexts[5];
} GeState;

extern GeSignalState DAT_08c06fb4;
extern GeState DAT_08c06fe4;

/* Appends one command word to the context's list. */
static __inline__ void ge_put(GeContext *context, unsigned int command)
{
    *context->current++ = command;
}

/* The four commands of a scissor rectangle; both corners hold y in bits 10 to 19 and x in bits 0 to 9. */
static __inline__ void ge_put_scissor(GeContext *context, unsigned int first, unsigned int last)
{
    ge_put(context, first | 0xd4000000);
    ge_put(context, last | 0xd5000000);
    ge_put(context, 0x15000000);
    ge_put(context, last | 0x16000000);
}

/* The texture function command; bit 16 comes from the context. */
static __inline__ void ge_put_texture_function(GeContext *context, int function, int component)
{
    ge_put(context, (context->unk_e4 << 16) | (component << 8) | function | 0xc9000000);
}

/* The bit pattern of a float argument; the commands carry its upper 24 bits. */
static __inline__ unsigned int ge_float_bits(float value)
{
    union { float value; unsigned int bits; } word;

    word.value = value;
    return word.bits;
}

#endif
