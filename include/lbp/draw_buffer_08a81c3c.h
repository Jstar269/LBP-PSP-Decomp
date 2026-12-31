#ifndef LBP_DRAW_BUFFER_08A81C3C_H
#define LBP_DRAW_BUFFER_08A81C3C_H

/* Remaining space in the buffer checked before drawing. */
struct DrawBuffer_08a81c3c {
    char *start;
    char *current;
    int capacity;

    int remaining() const
    {
        int available = capacity;
        int used = current ? current - start : 0;
        return available - used;
    }
};
extern DrawBuffer_08a81c3c *DAT_08bdc188;

#endif
