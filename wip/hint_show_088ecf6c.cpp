/* LBPMATCH module=EBOOT.BIN start=0x088ecf6c end=0x088ed040 symbol=FUN_088ecf6c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m03, Claude Code, Claude Sonnet 5.6); near miss, NOT exact; names and types await human review. */
struct State_088ecf6c {
    int unk_00;
    int mode;
};
struct Sub_088ecf6c {
    unsigned short unk_00[3];
    unsigned short unk_06;
};
struct Info_088ecf6c {
    char unk_00[24];
    Sub_088ecf6c *sub;
};
struct Slot_088ecf6c {
    int unk_00;
    int unk_04;
    int unk_08;
    int unk_0c[7];
};
struct Mgr_088ecf6c {
    char unk_00[336];
    Slot_088ecf6c *slots;
    char unk_154[256];
    unsigned short index;
    Slot_088ecf6c *slot(int i)
    {
        Slot_088ecf6c *s = 0;
        if (i != 0xffff)
            s = &slots[i & 0xffff];
        return s;
    }
    Slot_088ecf6c *current() { return slot(index); }
};
struct Ui_088ecf6c {
    char unk_00[140];
    unsigned char unk_8c;
    char unk_8d[67];
    unsigned int unk_bits : 15;
    unsigned int shown : 1;
    unsigned int unk_rest : 16;
};
extern Mgr_088ecf6c *DAT_08beed14;
extern "C" State_088ecf6c *FUN_088dc4b4(Mgr_088ecf6c *mgr);
extern "C" Info_088ecf6c *FUN_088d7f9c(void);
extern "C" void FUN_088ece00(Ui_088ecf6c *ui, int a);

extern "C" bool FUN_088ecf6c(Ui_088ecf6c *self)
{
    self->shown = 0;
    if (FUN_088dc4b4(DAT_08beed14)->mode == 3 && FUN_088d7f9c()->sub->unk_06 == 0xffff) {
        Slot_088ecf6c *s = DAT_08beed14->current();
        if (s->unk_04 == 0 && s->unk_08 == 0 && !self->unk_8c) {
            FUN_088ece00(self, 1);
            self->shown = 1;
        }
    }
    return self->shown;
}
// near miss: retail stores the cleared bit before the call (ours in the delay slot); bnezl on the second slot test.
// near miss from lane ad1227-m03 (unreviewed)
