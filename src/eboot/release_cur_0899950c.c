/* LBPMATCH module=EBOOT.BIN start=0x0899950c end=0x089995c4 symbol=FUN_0899950c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wb, Gemini 4 Neon), after src/eboot/list_clear_089eebc8.c; exact match verified; names and types await human review. */
struct Input_0899950c {
    int unk_00;
    unsigned int flags;
};

struct Holder_0899950c {
    void *cur_00;
    char unk_04[16];
    void *parent_14;
};

extern "C" {
    extern Holder_0899950c *DAT_08bf5e44;
    extern void *DAT_08bf5df8;
    void FUN_08a61fa4(void *parent, void *cur);
    void FUN_08a20de8(void *obj);
    void FUN_08a9e0cc(void *obj);
    void FUN_089757c0(int id);
    bool FUN_08999158(void *self, Input_0899950c *input);
}

extern "C" int FUN_0899950c(void *self, Input_0899950c *input)
{
    unsigned int flags = input->flags;
    if ((flags & 0x1000) || (flags & 0x20000)) {
        Holder_0899950c *h = DAT_08bf5e44;
        if (h->cur_00 != 0) {
            if (h->parent_14 != 0) {
                FUN_08a61fa4(h->parent_14, h->cur_00);
                h->parent_14 = 0;
            }
            void *prev = DAT_08bf5df8;
            if (prev != 0) {
                FUN_08a20de8(prev);
                FUN_08a9e0cc(prev);
            }
            DAT_08bf5df8 = h->cur_00;
            h->cur_00 = 0;
            FUN_089757c0(45);
            return 0;
        }
    }
    return FUN_08999158(self, input);
}
