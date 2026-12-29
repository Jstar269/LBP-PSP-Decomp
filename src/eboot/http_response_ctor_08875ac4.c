/* LBPMATCH module=EBOOT.BIN start=0x08875ac4 end=0x08875c24 symbol=FUN_08875ac4 lang=c99 cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m07, Antigravity, Gemini 4 Helium); exact match verified; names and types await human review. */
extern void *DAT_08bb0658[];
extern void FUN_0894a258(void *obj);
extern void FUN_08878b18(void *dst, int arg);
extern int sceHttpGetAllHeader(int req, const char **headers, unsigned int *len);
extern int sceParseHttpResponseHeader(const char *headers, unsigned int len, const char *name, const char **val, unsigned int *val_len);
extern int memcmp(const void *a, const void *b, unsigned int n);
extern char *FUN_08ba10e8(char *dst, const char *src, unsigned int n);
extern int FUN_08b9cb60(const char *s);

struct HttpResp_08875ac4 {
    void **vt;
    int refs;
    int unk_08;
    unsigned char unk_0c;
    char unk_0d[3];
    const char *headers;
    unsigned int headers_len;
    char unk_18[56 - 24];
    unsigned long long unk_38;
    int orig_len;
    unsigned char unk_44;
    char unk_45[3];
    int req;
    unsigned char is_deflate;
    char unk_4d[3];
    int unk_50;
};

void FUN_08875ac4(struct HttpResp_08875ac4 *self, int req, int arg)
{
    const char *val;
    unsigned int val_len;
    FUN_0894a258(self);
    self->refs = 1;
    self->vt = DAT_08bb0658;
    self->unk_08 = 0;
    self->unk_0c = 0;
    FUN_08878b18(&self->unk_18, arg);
    self->req = req;
    self->unk_50 = 0;
    sceHttpGetAllHeader(req, &self->headers, &self->headers_len);
    int res = sceParseHttpResponseHeader(self->headers, self->headers_len, "content-encoding", &val, &val_len);
    self->is_deflate = 0;
    if (res > 0) {
        self->is_deflate = (val_len == 7 && memcmp(val, "deflate", 7) == 0);
    }
    self->orig_len = -1;
    if (self->is_deflate) {
        if (sceParseHttpResponseHeader(self->headers, self->headers_len, "X-Original-Content-Length", &val, &val_len) > 0) {
            char buf[val_len + 1];
            FUN_08ba10e8(buf, val, val_len);
            buf[val_len] = '\0';
            self->orig_len = FUN_08b9cb60(buf);
        }
    }
    self->unk_44 = 0;
    self->unk_38 = 0ULL;
}
