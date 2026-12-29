/* LBPMATCH module=EBOOT.BIN start=0x08889cd4 end=0x0888a4d0 symbol=FUN_08889cd4 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p12, Codex, gpt-6.3-astra); near miss, NOT exact; names and types await human review. */
union Param_08889cd4 {
    unsigned number;
    unsigned short half;
    char text[128];
};

struct NetParams_08889cd4 {
    char ssid[33];
    unsigned security;
    char key[13];
    unsigned mode;
    union {
        struct {
            char address[16], mask[16], gateway[16];
        } manual;
        struct {
            char name[128], password[128];
        } login;
    };
    unsigned dnsMode;
    char primary[16], secondary[16];
    unsigned useProxy;
    char proxy[128];
    unsigned short port;
    unsigned unk_1e8;
    char unk_1ec[128], unk_26c[128];
    unsigned unk_2ec;
    char unk_2f0[64];
};

extern "C" void *memset(void *, int, unsigned);
extern "C" void *memcpy(void *, const void *, unsigned);
extern "C" int sceUtilityGetNetParamLatestID(int *);
extern "C" int sceUtilityGetNetParam(int, int, Param_08889cd4 *);

extern "C" bool FUN_08889cd4(NetParams_08889cd4 *out)
{
    int id;
    Param_08889cd4 value;
    memset(out, 0, sizeof(*out));
    sceUtilityGetNetParamLatestID(&id);
    if (!id)
        return false;
    if (sceUtilityGetNetParam(id, 1, &value) < 0)
        return false;
    memcpy(out->ssid, value.text, sizeof(out->ssid));
    if (sceUtilityGetNetParam(id, 2, &value) < 0)
        return false;
    out->security = value.number;
    if (sceUtilityGetNetParam(id, 3, &value) < 0)
        return false;
    memcpy(out->key, value.text, sizeof(out->key));
    if (sceUtilityGetNetParam(id, 4, &value) < 0)
        return false;
    out->mode = value.number;
    if (out->mode != 0) {
        if (out->mode == 1) {
            if (sceUtilityGetNetParam(id, 5, &value) < 0)
                return false;
            memcpy(out->manual.address, value.text, sizeof(out->manual.address));
            if (sceUtilityGetNetParam(id, 6, &value) < 0)
                return false;
            memcpy(out->manual.mask, value.text, sizeof(out->manual.mask));
            if (sceUtilityGetNetParam(id, 7, &value) < 0)
                return false;
            memcpy(out->manual.gateway, value.text, sizeof(out->manual.gateway));
        } else if (out->mode == 2) {
            if (sceUtilityGetNetParam(id, 11, &value) < 0)
                return false;
            memcpy(out->login.name, value.text, sizeof(out->login.name));
            if (sceUtilityGetNetParam(id, 12, &value) < 0)
                return false;
            memcpy(out->login.password, value.text, sizeof(out->login.password));
        } else {
            return false;
        }
    }
    if (sceUtilityGetNetParam(id, 13, &value) < 0)
        return false;
    out->useProxy = value.number;
    if (sceUtilityGetNetParam(id, 14, &value) < 0)
        return false;
    memcpy(out->proxy, value.text, sizeof(out->proxy));
    if (sceUtilityGetNetParam(id, 15, &value) < 0)
        return false;
    out->port = value.number;
    if (sceUtilityGetNetParam(id, 18, &value) < 0)
        return false;
    out->unk_1e8 = value.half;
    if (sceUtilityGetNetParam(id, 19, &value) < 0)
        return false;
    memcpy(out->unk_1ec, value.text, sizeof(out->unk_1ec));
    if (sceUtilityGetNetParam(id, 20, &value) < 0)
        return false;
    memcpy(out->unk_26c, value.text, sizeof(out->unk_26c));
    if (sceUtilityGetNetParam(id, 22, &value) < 0)
        return false;
    memcpy(out->unk_2f0, value.text, sizeof(out->unk_2f0));
    if (sceUtilityGetNetParam(id, 21, &value) < 0)
        return false;
    out->unk_2ec = value.number;
    if (sceUtilityGetNetParam(id, 8, &value) < 0)
        return false;
    out->dnsMode = value.number;
    if (sceUtilityGetNetParam(id, 9, &value) < 0)
        return false;
    memcpy(out->primary, value.text, sizeof(out->primary));
    if (sceUtilityGetNetParam(id, 10, &value) < 0)
        return false;
    memcpy(out->secondary, value.text, sizeof(out->secondary));
    return true;
}

// The unaligned SSID copy loop branches differently and its tail overlaps the next call. Tested field
// widths, copy boundaries, union views and optimization profiles.
// near miss from lane ad1229-p12 (unreviewed)
