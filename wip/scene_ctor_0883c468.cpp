/* LBPMATCH module=EBOOT.BIN start=0x0883c468 end=0x0883c534 symbol=_ZN14Scene_0883c468C1Ev lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m01, Claude Code, Claude Sonnet 5.6); not exact (near miss); names and types await human review. */
extern "C" void *memset(void *, int, unsigned);
#include "lbp/rbnode.h"

struct Map_0883c468 {
    int compare;
    RbNode header;
    unsigned count;

    Map_0883c468()
    {
        memset(&header, 0, sizeof(header));
        count = 0;
        header.unk_00 = 0;
        header.parent = 0;
        header.left = &header;
        header.right = &header;
    }
};

struct Child_08839a1c {
    char unk_00[116];
    Child_08839a1c();
};

struct Scene_0883c468 {
    int unk_00;
    int unk_04;
    int unk_08;
    char unk_0c[8];
    Child_08839a1c child;
    int unk_88;
    bool unk_8c;
    bool unk_8d;
    bool unk_8e;
    int unk_90;
    int unk_94;
    int unk_98;
    int unk_9c;
    int unk_a0;
    Map_0883c468 map;
    char unk_bc[32];
    bool unk_dc;
    int unk_e0;
    int unk_e4;
    int unk_e8;
    int unk_ec;
    int unk_f0;
    int unk_f4;
    bool unk_f8;
    bool unk_f9;
    int unk_fc;
    int unk_100;
    int unk_104;
    bool unk_108;

    Scene_0883c468();
};

Scene_0883c468::Scene_0883c468() : unk_00(0), unk_04(0), unk_08(0), unk_98(0), unk_9c(0), unk_a0(0)
{
    unk_dc = false;
    unk_e0 = 0;
    unk_e4 = 0;
    unk_e8 = 0;
    unk_ec = 0;
    unk_f0 = 0;
    unk_8c = false;
    unk_8d = false;
    unk_8e = false;
    unk_f4 = 0;
    unk_f8 = false;
    unk_f9 = false;
    unk_90 = 0;
    unk_94 = 0;
    unk_98 = 0;
    unk_9c = 0;
    unk_a0 = 0;
    unk_fc = 0;
    unk_108 = false;
    unk_88 = 0;
}
// NEAR 6 words: retail stores 136 right after the map header and 264 last; 40 statement orders and field types tried.
// near miss from lane ad1227-m01 (unreviewed)
