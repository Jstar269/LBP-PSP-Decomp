/* LBPMATCH module=EBOOT.BIN start=0x088ce44c end=0x088ce524 symbol=FUN_088ce44c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m03, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
struct __attribute__((aligned(4))) Words_088ce44c { char b[20]; };
struct Bytes_088ce44c { char b[20]; };
struct Source_088ce44c {
    char unk_00[60];
    Words_088ce44c words;
    char unk_50[46];
    unsigned short code;
};
struct Item_088ce44c {
    Words_088ce44c words;
    char unk_14[34];
    short unk_36;
    short unk_38;
    short code;
    bool unk_3c;
    bool unk_3d;
    int unk_40;
    int unk_44;
    int unk_48;
    int unk_4c;
    void clear()
    {
        code = 0;
        unk_36 = 0;
        unk_38 = 0;
        unk_3c = false;
        unk_3d = false;
        unk_40 = 0;
        unk_44 = 0;
        unk_48 = 0;
        unk_4c = 0;
    }
};
extern "C" const Bytes_088ce44c *FUN_08882764();
extern "C" void FUN_088ce110(Item_088ce44c *item);

extern "C" void FUN_088ce44c(Item_088ce44c *self, const Source_088ce44c *source)
{
    self->clear();
    if (source) {
        self->code = source->code;
        Words_088ce44c words = source->words;
        self->words = words;
    } else {
        __builtin_memcpy(&self->words, FUN_08882764(), sizeof(self->words));
    }
    FUN_088ce110(self);
}
