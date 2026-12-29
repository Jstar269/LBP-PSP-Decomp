/* LBPMATCH module=EBOOT.BIN start=0x08926514 end=0x089265c8 symbol=FUN_08926514 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s06, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Request_08926514 {
    int unk_00[3];
    int unk_0c;
    int unk_10;
    int unk_14;
    int unk_18;
    int unk_1c[3];
};
struct Owner_08926514 {
    char unk_00[688];
    unsigned lock;
};
struct Device_08926514;
extern const Request_08926514 DAT_08bb6bf0;
extern "C" {
    extern Device_08926514 DAT_08bef7c4;
    void FUN_08ad3088(void *lock);
    void FUN_08ad2810(void *lock);
    int FUN_08ae4590(Device_08926514 *device, Request_08926514 *request);
}

/* Fills a request from its default values and hands it over under the owner's lock. */
extern "C" int FUN_08926514(Owner_08926514 *self, int unk_0c, int unk_10, int unk_14, int unk_18)
{
    Request_08926514 request = DAT_08bb6bf0;
    request.unk_0c = unk_0c;
    request.unk_10 = unk_10;
    request.unk_14 = unk_14;
    request.unk_18 = unk_18;
    FUN_08ad3088(&self->lock);
    int result = FUN_08ae4590(&DAT_08bef7c4, &request);
    FUN_08ad2810(&self->lock);
    return result;
}
