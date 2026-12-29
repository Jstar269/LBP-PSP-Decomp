/* LBPMATCH module=EBOOT.BIN start=0x0887c328 end=0x0887c464 symbol=FUN_0887c328 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m07, Antigravity, Gemini 4 Helium); near miss, NOT exact. */
extern "C" void *DAT_08bedd84;
extern "C" void FUN_0888f6b8(void *lock);
extern "C" void FUN_0888f6c0(void *lock);
extern "C" void FUN_0887dcf4(void *req, const char *hdr, int arg);
extern "C" void FUN_08887c4c(void *err_ctx, int *code);
extern "C" void FUN_088917a0(void *req);

struct Request_0887c328 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int prepare();
    virtual void finish();
    virtual int send();
    virtual void v7();
    virtual int has_extra();
    int state;
    int unk_08;
    void *handle;
    int extra_len;
    int err;
};

struct HdrBuf_0887c328 {
    char text[128];
    unsigned char has_hdr;
};

struct Manager_0887c328 {
    char unk_00[464];
    char lock[8];
    HdrBuf_0887c328 hdr;
};

extern "C" int FUN_0887c328(Manager_0887c328 *mgr, Request_0887c328 *req)
{
    if (req->prepare()) {
        req->state = 3;
        if (req->has_extra()) {
            FUN_0888f6b8(mgr->lock);
            if (mgr->hdr.has_hdr)
                FUN_0887dcf4(req->handle, mgr->hdr.text, req->extra_len);
            FUN_0888f6c0(mgr->lock);
        } else {
            FUN_0887dcf4(req->handle, 0, req->extra_len);
        }
        if (req->send()) {
            req->finish();
            req->state = 6;
            return 1;
        } else {
            FUN_08887c4c(DAT_08bedd84, &req->err);
            FUN_088917a0(req);
            if (req->err == 5)
                req->state = 5;
            else
                req->state = 4;
            return 0;
        }
    } else {
        FUN_088917a0(req);
        req->state = 6;
        return 1;
    }
}
// NEAR 24 instrs (76/79 words): register swap s1/s2 and branch order on prepare()/send(); ruled out HdrBuf substruct, swapped if/else.
// near miss from lane ad1227-m07 (unreviewed)
