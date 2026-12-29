#ifndef LBP_STREAM_CURSOR_08954E28_H
#define LBP_STREAM_CURSOR_08954E28_H
/* The write position of an output stream; with counting set in its mode only the size is measured. */
struct StreamMode_08954e28 {
    char unk_00[12];
    unsigned char counting;
};
struct StreamCursor_08954e28 {
    int unk_00;
    char *position;
    char unk_08[12];
    int written;
    unsigned alignment;
    char unk_1c[20];
    StreamMode_08954e28 *mode;
};
#endif
