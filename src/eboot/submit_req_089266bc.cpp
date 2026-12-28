/* LBPMATCH module=EBOOT.BIN start=0x089266bc end=0x089267e0 symbol=FUN_089266bc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22vb, Gemini 4 Neon), after src/eboot/queue_event_merge_0894b568.cpp; exact match verified; names and types await human review. */
struct Req_089266bc {
    int unk_00;
    void *buf_04;
    unsigned unk_08;
    int unk_0c;
    int unk_10;
    int unk_14;
    int unk_18;
    int unk_1c;
    int unk_20;
    int unk_24;
};

struct Owner_089266bc {
    char pad_00[0x21c];
    int lock_21c;
};

struct GlobalObj_089266bc {
    int unk_00;
    int unk_04;
    int unk_08;
    unsigned unk_0c;
    unsigned char unk_10;
    unsigned char unk_11;
    char pad_12[10];
};

extern const Req_089266bc DAT_08bb6c18;
extern GlobalObj_089266bc DAT_08bef7a8;
extern "C" {
    void FUN_08ad3088(void *m);
    void FUN_08ad2810(void *m);
    void *FUN_08a9e4a4(unsigned size, int a1, int a2);
    int FUN_08ae436c(GlobalObj_089266bc *g, Req_089266bc *req);
    void FUN_08a9df6c(void *p);
}

extern "C" int FUN_089266bc(Owner_089266bc *self, int arg1, int arg2, int arg3, int arg4, int *out_arg4)
{
    Req_089266bc req = DAT_08bb6c18;
    req.unk_14 = arg1;
    req.unk_18 = arg2;
    req.unk_0c = arg3;
    req.unk_10 = arg4;

    FUN_08ad3088(&self->lock_21c);
    unsigned size = DAT_08bef7a8.unk_0c >> 8;
    req.unk_08 = DAT_08bef7a8.unk_11;
    FUN_08ad2810(&self->lock_21c);

    if (size != 0)
        req.buf_04 = FUN_08a9e4a4(DAT_08bef7a8.unk_0c >> 8, 0, 0);

    FUN_08ad3088(&self->lock_21c);
    int ret = FUN_08ae436c(&DAT_08bef7a8, &req);
    FUN_08ad2810(&self->lock_21c);

    if (req.buf_04 != 0)
        FUN_08a9df6c(req.buf_04);
    *out_arg4 = req.unk_10;
    return ret;
}
