/* LBPMATCH module=EBOOT.BIN start=0x0887e72c end=0x0887eef0 symbol=FUN_0887e72c lang=c++ lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p12, Codex, gpt-6.3-astra); near miss, NOT exact; names and types await human review. */
#include "lbp/http_send_08875cf8.h"
#include "lbp/lock_member_0888b898.h"
#include "lbp/rd4d_intpair.h"

struct Response_0887e72c : LockedDeleteRef {
    int unk_08;
    bool failed;
    char pad_0d[63];
    bool compressed;
    int error;
    int unk_54;
};
struct Transfer_0887e72c {
    struct Methods {
        void (*slot0)();
        void (*destroy)(Transfer_0887e72c *);
    } *methods;
    bool failed;
    char pad_05[15];
    int state;
    char pad_18[208];
};
struct Endpoint_0887e72c {
    int connection;
    char pad_04[12];
    const char *scheme;
    char pad_14[12];
    const char *path, *query;
    char pad_28[16];
    int direct;
    char pad_3c[264];
    Http_08875cf8 *source, *destination;
    char suffix[1];
};
struct Digest_0887e72c : LockedRef {
    int unk_08;
    unsigned char bytes[20];
};
struct DigestRef_0887e72c {
    Digest_0887e72c *ptr;
    ~DigestRef_0887e72c() { releaseMessage(ptr); }
};
struct StreamRef_0887e72c {
    LockedDeleteRef *ptr;
    StreamRef_0887e72c(LockedDeleteRef *value) : ptr(value) {}
    ~StreamRef_0887e72c() { releaseLockedRef(ptr); }
};
extern Transfer_0887e72c::Methods DAT_08bb08f8;
extern "C" int snprintf(char *, unsigned, const char *, ...);
extern "C" int strcmp(const char *, const char *);
extern "C" int memcmp(const void *, const void *, unsigned);
extern "C" int sceHttpDeleteRequest(int);
extern "C" int sceHttpAbortRequest(int);
extern "C" int sceHttpGetStatusCode(int, int *);
extern "C" int sceHttpCreateRequest(int, int, const char *, unsigned long long);
extern "C" void FUN_08875a40(Http_08875cf8 *, const char *, int);
extern "C" void FUN_0887394c(Transfer_0887e72c *, const void *, const void *);
extern "C" void FUN_08874190(Transfer_0887e72c *, const void *, const void *);
extern "C" void FUN_08873c04(Transfer_0887e72c *, bool, int);
extern "C" void FUN_0888b8c4(Mem_0888b898 *);
extern "C" void FUN_0888b8cc(Mem_0888b898 *);
extern "C" void http_response_header_parse(Response_0887e72c *, int, unsigned);
extern "C" void FUN_08875664(Response_0887e72c *, int *, int *);
extern "C" void FUN_0888291c(int);
extern "C" void FUN_08882928(int);
extern "C" DigestRef_0887e72c FUN_08855b64();
extern "C" int FUN_088755c4(Response_0887e72c *, DigestRef_0887e72c *, const char *);
extern "C" void FUN_0887d76c(Transfer_0887e72c *, bool, const char *, const char *);
extern "C" void FUN_0887393c(Transfer_0887e72c *, DigestRef_0887e72c *);

struct Operation_0887e72c {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void cancel();
    int unk_04;
    bool cancelled;
    Endpoint_0887e72c *endpoint;
    unsigned flags;
    Rd4dIntPair result;
    int request;
    Mem_0888b898 lock;

    void setRequest(int value)
    {
        FUN_0888b8c4(&lock);
        request = value;
        bool stop = cancelled;
        FUN_0888b8cc(&lock);
        if (stop)
            cancel();
    }
    void close()
    {
        FUN_0888b8c4(&lock);
        sceHttpDeleteRequest(request);
        request = -1;
        FUN_0888b8cc(&lock);
    }
    Rd4dIntPair finish(int state, int error)
    {
        result.first = state;
        result.second = error;
        return result;
    }
    Rd4dIntPair fail(int error)
    {
        close();
        if (cancelled)
            return finish(5, 0);
        return finish(3, error);
    }
};

static inline Transfer_0887e72c *openTransfer(const void *from, const void *to)
{
    Transfer_0887e72c *transfer = static_cast<Transfer_0887e72c *>(::operator new(sizeof(Transfer_0887e72c)));
    FUN_0887394c(transfer, from, to);
    transfer->methods = &DAT_08bb08f8;
    return transfer;
}

extern "C" Rd4dIntPair FUN_0887e72c(Operation_0887e72c *self)
{
    int status = 0;
    char url[256];
    snprintf(url, sizeof(url), "%s%s", self->endpoint->path, self->endpoint->query);
    Rd4dIntPair success;
    success.first = 0;
    success.second = 0;
    int connection = self->endpoint->connection;
    int error;
    if (!self->endpoint->direct) {
        Http_08875cf8 *stream = static_cast<Http_08875cf8 *>(::operator new(sizeof(Http_08875cf8)));
        FUN_08875a40(stream, url, connection);
        Transfer_0887e72c *upload;
        {
            StreamRef_0887e72c ref(stream);
            upload = openTransfer(&self->endpoint->source, &ref);
        }
        while (upload->state != 9) {
            FUN_08873c04(upload, false, 0);
            if (self->request == -1 && stream->request >= 0)
                self->setRequest(stream->request);
        }
        error = stream->error;
        bool failed = stream->failed;
        bool sourceError = self->endpoint->source && self->endpoint->source->failed;
        bool transferError = upload->failed;
        upload->methods->destroy(upload);
        if (!failed) {
            if (sourceError || transferError) {
                self->close();
                return self->finish(sourceError ? 4 : 1, 0);
            }
            sceHttpGetStatusCode(self->request, &status);
        }
    } else {
        self->setRequest(sceHttpCreateRequest(connection, 0, url, 0));
        error = sceHttpSendRequest(self->request, 0, 0);
        if (error == 0x80410414)
            error = FUN_0887d5c8(self->request, 3, 0, 0);
        if (error < 0)
            error = FUN_0887d58c(error, self->request);
        else
            sceHttpGetStatusCode(self->request, &status);
    }
    if (error < 0)
        return self->fail(error);
    if (status == 204) {
        sceHttpAbortRequest(self->request);
        self->close();
        return self->finish(2, status);
    }
    Response_0887e72c *response = static_cast<Response_0887e72c *>(::operator new(sizeof(Response_0887e72c)));
    http_response_header_parse(response, self->request, 131072);
    Transfer_0887e72c *download;
    if (response->compressed) {
        StreamRef_0887e72c ref(response);
        download = static_cast<Transfer_0887e72c *>(::operator new(66048));
        FUN_08874190(download, &ref, &self->endpoint->destination);
    } else {
        StreamRef_0887e72c ref(response);
        download = openTransfer(&ref, &self->endpoint->destination);
    }
    while (download->state != 9)
        FUN_08873c04(download, true, 0);
    bool outputError = self->endpoint->destination && self->endpoint->destination->failed;
    if (response->failed) {
        error = response->error;
        if (download)
            download->methods->destroy(download);
        return self->fail(error);
    }
    if (outputError) {
        if (download)
            download->methods->destroy(download);
        self->close();
        return self->finish(4, 0);
    }
    if (download->failed) {
        if (download)
            download->methods->destroy(download);
        self->close();
        return self->finish(1, 0);
    }
    int first = 0, second = 0;
    FUN_08875664(response, &first, &second);
    if (first > 0)
        FUN_0888291c(first);
    if (second > 0)
        FUN_08882928(second);
    if (strcmp(self->endpoint->scheme, "https") && (self->flags & 12)) {
        DigestRef_0887e72c expected = FUN_08855b64();
        const char *header = self->flags & 4 ? "X-Digest-A" : "X-Digest-B";
        if (FUN_088755c4(response, &expected, header)) {
            DigestRef_0887e72c actual = FUN_08855b64();
            FUN_0887d76c(download, false, self->endpoint->suffix, self->endpoint->path);
            FUN_0887393c(download, &actual);
            if (memcmp(actual.ptr->bytes, expected.ptr->bytes, 20)) {
                if (download)
                    download->methods->destroy(download);
                self->close();
                return self->finish(1, 0);
            }
        }
    }
    if (download)
        download->methods->destroy(download);
    self->close();
    if (status != 200)
        return self->finish(2, status);
    return success;
}

// Frame size, temporary stream references and shared failure paths still differ. Tried constructor and
// lifetime variants, paired result stores and separate error branches.
// near miss from lane ad1229-p12 (unreviewed)
