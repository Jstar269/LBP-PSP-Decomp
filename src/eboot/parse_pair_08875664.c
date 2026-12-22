/* LBPMATCH module=EBOOT.BIN start=0x08875664 end=0x08875784 symbol=FUN_08875664 lang=c99 cc=gcc404xs-Os */
/* Hand-written reconstruction from the disassembly (lane lbp22ub, Gemini 4 Neon), after src/eboot/FUN_088755c4.c; exact match verified; names and types await human review; MATCH-PENDING matching idiom: VLA reserve is length+9 bytes to match retail aligned stack adjustment. */

struct Stream_08875664 {
    char pad_00[0x10];
    void *buf_10;
    void *len_14;
};

extern const char DAT_08bb0698[];
extern const char DAT_08bb06a0[];

extern int FUN_08baa744(void *, void *, const char *, char **, unsigned int *);
extern void FUN_08ba10e8(void *, const void *, unsigned int);
extern int FUN_08b9cb60(const char *);

void FUN_08875664(struct Stream_08875664 *self, int *out2, int *out1)
{
    char *ptr;
    unsigned int len;

    if (FUN_08baa744(self->buf_10, self->len_14, DAT_08bb0698, &ptr, &len) > 0) {
        char buffer[len + 9];
        FUN_08ba10e8(buffer, ptr, len);
        buffer[len] = 0;
        *out1 = FUN_08b9cb60(buffer);
    } else {
        *out1 = 0;
    }

    if (FUN_08baa744(self->buf_10, self->len_14, DAT_08bb06a0, &ptr, &len) > 0) {
        char buffer[len + 9];
        FUN_08ba10e8(buffer, ptr, len);
        buffer[len] = 0;
        *out2 = FUN_08b9cb60(buffer);
    } else {
        *out2 = 0;
    }
}
