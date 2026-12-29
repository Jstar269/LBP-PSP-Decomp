/* LBPMATCH module=EBOOT.BIN start=0x0887c648 end=0x0887c784 symbol=FUN_0887c648 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m07, Antigravity, Gemini 4 Helium); near miss, NOT exact. */
extern "C" void FUN_0888b8c4(void *lock);
extern "C" void FUN_0888b8cc(void *lock);
extern "C" unsigned int FUN_08ad16f0();
extern "C" int sceHttpCreateConnection(int tmpl, const char *host, int scheme, unsigned short port, int enable_keepalive);
extern "C" void FUN_0887d578(void *req, int conn);

struct ConnInfo_0887c648 {
    unsigned char closed;
    char unk_01[3];
    int conn;
    int ref_count;
    int idle;
};

struct Pair_0887c648 {
    unsigned int key;
    ConnInfo_0887c648 info;
};

struct Node_0887c648 {
    char unk_00[16];
    unsigned int key;
    ConnInfo_0887c648 info;
};

struct InsertRes_0887c648 {
    Node_0887c648 *node;
    bool inserted;
};

struct Map_0887c648 {
    int cmp;
    char header[20];
};

struct Req_0887c648 {
    char unk_00[16];
    int scheme;
    char unk_14[8];
    const char *host;
    char unk_20[12];
    unsigned short port;
};

struct Mgr_0887c648 {
    char unk_00[260];
    char lock[424 - 260];
    Map_0887c648 conns;
    unsigned char closing;
    char unk_1c1[3];
    int tmpl;
};

extern "C" Node_0887c648 *FUN_0887c238(Map_0887c648 *map, const unsigned int *key);
extern "C" InsertRes_0887c648 FUN_0887c560(Map_0887c648 *map, const Pair_0887c648 *pair);

extern "C" int FUN_0887c648(Mgr_0887c648 *mgr, Req_0887c648 *req)
{
    int conn = -1;
    FUN_0888b8c4(mgr->lock);
    const char *host = req->host;
    if (!mgr->closing) {
        unsigned int key = FUN_08ad16f0();
        Map_0887c648 *conns = &mgr->conns;
        Node_0887c648 *it = FUN_0887c238(conns, &key);
        if (it != reinterpret_cast<Node_0887c648 *>(conns->header)) {
            if (it->info.closed) {
                conn = -1;
                goto out;
            }
            it->info.idle = 0;
            it->info.ref_count++;
            conn = it->info.conn;
            if (conn != -1) {
                FUN_0887d578(req, conn);
                goto out;
            }
        }
        conn = sceHttpCreateConnection(mgr->tmpl, host, req->scheme, req->port, 1);
        Pair_0887c648 p;
        p.key = key;
        p.info.closed = 0;
        p.info.conn = conn;
        p.info.ref_count = 1;
        p.info.idle = 0;
        InsertRes_0887c648 res = FUN_0887c560(conns, &p);
        (void)res;
        FUN_0887d578(req, conn);
    }
out:
    FUN_0888b8cc(mgr->lock);
    return conn;
}
// NEAR 62 instrs (76/79 words): register swap s0/s1/s2/s4/s5 and branch ordering around closed/conn==-1; ruled out conns local, explicit conn=-1.
// near miss from lane ad1227-m07 (unreviewed)
