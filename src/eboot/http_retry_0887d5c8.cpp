/* LBPMATCH module=EBOOT.BIN start=0x0887d5c8 end=0x0887d648 symbol=FUN_0887d5c8 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p12, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
extern "C" int sceHttpSendRequest(int, const void *, unsigned);

extern "C" int FUN_0887d5c8(int request, int attempts, const void *body, unsigned length)
{
    int result = 0x80410414;
    while (result == 0x80410414 && attempts > 0) {
        result = sceHttpSendRequest(request, body, length);
        --attempts;
    }
    return result;
}
