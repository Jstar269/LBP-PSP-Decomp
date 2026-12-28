/* LBPMATCH module=EBOOT.BIN start=0x089df698 end=0x089df72c symbol=FUN_089df698 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane astra1212-c, Codex). Exact match verified. Names and types await human review. */
struct Selection {
    unsigned char state[48];
    int key;
};

struct FlagSet {
    unsigned char state[4];
    unsigned flags;
};

extern const int DAT_08bdbd18[4];
extern _Bool FUN_0896e618(const struct FlagSet *);

int FUN_089df698(const struct Selection *self, const struct FlagSet *source, unsigned *index)
{
    if (FUN_0896e618(source)) {
        const int *key = DAT_08bdbd18;
        unsigned bit;
        for (bit = 1; bit != 5; ++bit, ++key) {
            const unsigned mask = 1u << bit;
            if (source->flags & mask) {
                if (*key != self->key)
                    return 0;
                *index = bit;
                return 1;
            }
        }
    }
    return 0;
}
