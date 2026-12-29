/* LBPMATCH module=EBOOT.BIN start=0x0887d850 end=0x0887d954 symbol=FUN_0887d850 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m07, Antigravity, Gemini 4 Helium, revised by Claude Code, Claude Opus 5.6); exact match verified; names and types await human review. */
extern "C" int sceUriParse(void *out, const char *uri, void *pool, unsigned int *needed, unsigned int pool_size);

struct Buf256_0887d850 {
    char data[256];
};

struct Uri_0887d850 {
    int unk_00;
    char *pool;
    int unk_08;
    char parsed[68 - 12];
    Buf256_0887d850 buf;
};

extern "C" void FUN_0887d850(Uri_0887d850 *self, const Buf256_0887d850 *uri)
{
    unsigned int needed;
    self->buf = *uri;
    sceUriParse(0, uri->data, 0, &needed, 0);
    delete[] self->pool;
    self->pool = new char[needed];
    sceUriParse(self->parsed, uri->data, self->pool, 0, needed);
}
