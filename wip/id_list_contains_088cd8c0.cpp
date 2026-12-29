/* LBPMATCH module=EBOOT.BIN start=0x088cd8c0 end=0x088cd950 symbol=FUN_088cd8c0 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s03, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
struct IdList_088cd8c0 {
    char unk_00[60];
    unsigned char count;
    char unk_3d[19];
    int ids[250];
};
struct Item_088cd8c0 {
    char unk_00[32];
    int kind;
    int id;
};

extern "C" bool FUN_088cd8c0(IdList_088cd8c0 *self, Item_088cd8c0 *item)
{
    int count = self->count;
    int id = item->id;
    short i;
    if (item->kind != 1) {
        for (i = 249; i >= (unsigned char)count; i--) {
            if (self->ids[i] == id)
                return true;
            if (self->ids[i] == 0)
                return false;
        }
        return false;
    }
    for (i = 0; i < (unsigned char)count; i++) {
        if (self->ids[i] == id)
            return true;
    }
    return false;
}
// differs: retail keeps two copies of the masked count (andi a3,a2,0xff; mv a2,a3) and masks the result of the forward search once more (andi v0,v0,0xff); ours is one word shorter.
// ruled out: inline searches over the object or the array with an int, unsigned, short or unsigned char count, either arm first, break and return i < count, an unsigned char return type.
// near miss from lane ad1227-s03 (unreviewed)
