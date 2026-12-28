/* LBPMATCH module=EBOOT.BIN start=0x088e6f24 end=0x088e707c symbol=FUN_088e6f24 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m03, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
struct Entry_088e6f24 {
    char unk_00[124];
    unsigned short slot;
    char unk_7e[334];
};
struct Slot_088e6f24 {
    int value;
    int unk_04[9];
};
struct Mgr_088e6f24 {
    char unk_00[336];
    Slot_088e6f24 *slots;
    char unk_154[104];
    Entry_088e6f24 *entries;
};
struct Hud_088e6f24 {
    char unk_00[6];
    unsigned char ready;
};
struct Page_088f7950;
struct Self_088e6f24 {
    char unk_00[108];
    unsigned int next;
    int delay;
    char unk_74[92];
    unsigned int unk_bits0 : 28;
    bool pending : 1;
    bool queued : 1;
    unsigned int unk_bits1 : 2;
    char unk_d4[108];
    int list[81];
    unsigned int count;
};
extern Hud_088e6f24 *DAT_08bee6a8;
extern Mgr_088e6f24 *DAT_08beed14;
extern int DAT_08bdb348;
extern "C" Page_088f7950 *FUN_088d7f9c();
extern "C" void FUN_088f7950(Page_088f7950 *page, int move, unsigned short slot);

extern "C" void FUN_088e6f24(Self_088e6f24 *self)
{
    if (!self->pending && !self->queued)
        return;
    if (!DAT_08bee6a8->ready)
        return;
    if (!self->delay) {
        int value;
        if (self->queued && self->next < self->count) {
            unsigned int i = self->next;
            Mgr_088e6f24 *mgr = DAT_08beed14;
            Entry_088e6f24 *entry = &mgr->entries[self->list[i]];
            self->next = i + 1;
            value = mgr->slots[entry->slot].value;
        } else {
            int index = DAT_08bdb348;
            if (index != 0xffff) {
                Mgr_088e6f24 *mgr = DAT_08beed14;
                value = mgr->slots[mgr->entries[index].slot].value;
                self->pending = false;
                self->queued = false;
            } else {
                self->pending = false;
                self->queued = false;
                return;
            }
        }
        if (value) {
            FUN_088f7950(FUN_088d7f9c(), 2, value);
            self->delay = 10;
        }
    } else {
        self->delay--;
    }
}
