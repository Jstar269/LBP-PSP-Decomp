/* LBPMATCH module=EBOOT.BIN start=0x0887d58c end=0x0887d5c8 symbol=FUN_0887d58c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p12, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
extern "C" int sceHttpGetNetworkPspError(int, int *);

extern "C" int FUN_0887d58c(int error, int request)
{
    int result = error;
    if (error == 0x80431063)
        sceHttpGetNetworkPspError(request, &result);
    return result;
}
