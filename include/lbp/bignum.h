#ifndef LBP_BIGNUM_H
#define LBP_BIGNUM_H

/* 512-byte (4096-bit) multi-precision integer used by the 0x08b50600-0x08b52b00 bignum routines. */
struct BigNum {
    unsigned int words[128];
};

extern unsigned int FUN_08b523f0(const struct BigNum *);
extern void FUN_08b525bc(struct BigNum *, unsigned int);
extern void FUN_08b5271c(struct BigNum *, unsigned int);
extern void FUN_08b52894(struct BigNum *, const struct BigNum *);
extern void FUN_08b52900(struct BigNum *, const struct BigNum *);
extern void FUN_08b5296c(struct BigNum *, const struct BigNum *, const struct BigNum *);
extern int FUN_08b52554(const struct BigNum *, const struct BigNum *);
extern void FUN_08b51ecc(struct BigNum *, unsigned int);
extern int FUN_08b52a9c(const struct BigNum *, unsigned int, unsigned int);
extern void FUN_08b50864(struct BigNum *, unsigned int);
extern void FUN_08b506d8(struct BigNum *, unsigned int);
extern void FUN_08b51460(const struct BigNum *, const struct BigNum *, struct BigNum *);

#endif
