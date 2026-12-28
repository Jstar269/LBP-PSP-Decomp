/* LBPMATCH module=EBOOT.BIN start=0x088a0640 end=0x088a06cc symbol=FUN_088a0640 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (Claude Opus 5.6); exact match verified; names and types await human review. */
struct NetSender {
    unsigned unk_00;
    int stream, channel;
    char unk_0c[12];
    bool sending;
};

extern const char DAT_08bb1f7c[];   /* "StopSend\n" */
extern const char DAT_08bb1f88[];   /* "Stream = %d\tChannel = %d \n" */
extern const char DAT_08bb1fa4[];   /* "NetEndDataStream ERROR %d\n" */
extern const char DAT_08bb1fc0[];   /* "Stream Closed\n" */
extern "C" void FUN_0889a8d0(const char *format, ...);
extern "C" int FUN_08b2e0a0(int channel);

/* Ends the data stream; true once nothing is being sent. */
extern "C" bool FUN_088a0640(NetSender *self)
{
    FUN_0889a8d0(DAT_08bb1f7c);
    FUN_0889a8d0(DAT_08bb1f88, self->stream, self->channel);
    if (self->sending) {
        int error = FUN_08b2e0a0(self->channel);
        if (error) {
            FUN_0889a8d0(DAT_08bb1fa4, error);
            return false;
        }
        FUN_0889a8d0(DAT_08bb1fc0);
        self->sending = false;
    }
    return !self->sending;
}
