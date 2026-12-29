/* LBPMATCH module=EBOOT.BIN start=0x089cbb28 end=0x089cbff0 symbol=FUN_089cbb28 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p36, Antigravity, Gemini 4 Helium, revised by Claude Code, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/widget_registry_08974ab8.h"

extern void *DAT_08bc1270[];
extern "C" {
    void FUN_089cadc4(void *, int, void *);
    void FUN_089cc298(void *, int, void *);
    void FUN_089c8764(void *, int, void *);
    void FUN_089c10e0(void *, int, void *);
    void FUN_089c9be8(void *, int, void *);

    void FUN_089c6044();
    void FUN_089c4f94();
    void FUN_089c6258();
    void FUN_089c41c8();
    void FUN_089c4370();
    void FUN_089c6874();
    void FUN_089c6810();
    void FUN_089c4904();
    void FUN_089c8154();
    void FUN_089c86d0();
    void FUN_089c863c();
    void FUN_089c8040();
    void FUN_089c7224();
    void FUN_089c75ac();
    void FUN_089c6d98();
    void FUN_089c3728();
    void FUN_089c6d88();
    void FUN_089c6d80();
    void FUN_089c6d78();
    void FUN_089c6d70();
    void FUN_089c6d90();
    void FUN_089c7f70();
    void FUN_089c7fd8();
    void FUN_089c1ba4();
}

struct WidgetEntry_089c9be8 {
    char pad[36];
    WidgetEntry_089c9be8(int id, void (*fn)()) { FUN_089c9be8(this, id, reinterpret_cast<void *>(fn)); }
};

struct WidgetEntry_089cadc4 {
    char pad[36];
    WidgetEntry_089cadc4(int id, void (*fn)()) { FUN_089cadc4(this, id, reinterpret_cast<void *>(fn)); }
};

struct WidgetEntry_089cc298 {
    char pad[28];
    WidgetEntry_089cc298(int id, void (*fn)()) { FUN_089cc298(this, id, reinterpret_cast<void *>(fn)); }
};

struct WidgetEntry_089c8764 {
    char pad[28];
    WidgetEntry_089c8764(int id, void (*fn)()) { FUN_089c8764(this, id, reinterpret_cast<void *>(fn)); }
};

struct WidgetEntry_089c10e0 {
    char pad[28];
    WidgetEntry_089c10e0(int id, void (*fn)()) { FUN_089c10e0(this, id, reinterpret_cast<void *>(fn)); }
};

extern "C" void FUN_089cbb28(WidgetRegistry *self)
{
    FUN_08974b9c(self, 27);
    self->vt = DAT_08bc1270;
    FUN_08974ab8(self, new WidgetEntry_089cadc4(0, FUN_089c6044));
    FUN_08974ab8(self, new WidgetEntry_08974860(1, FUN_089c4f94));
    FUN_08974ab8(self, new WidgetEntry_089cc298(2, FUN_089c6258));
    FUN_08974ab8(self, new WidgetEntry_089c8764(3, FUN_089c41c8));
    FUN_08974ab8(self, new WidgetEntry_089c10e0(4, FUN_089c4370));
    FUN_08974ab8(self, new WidgetEntry_089cadc4(7, FUN_089c6874));
    FUN_08974ab8(self, new WidgetEntry_089cadc4(8, FUN_089c6810));
    FUN_08974ab8(self, new WidgetEntry_089cadc4(11, FUN_089c4904));
    FUN_08974ab8(self, new WidgetEntry_089cadc4(12, FUN_089c8154));
    FUN_08974ab8(self, new WidgetEntry_089cadc4(9, FUN_089c86d0));
    FUN_08974ab8(self, new WidgetEntry_089cadc4(10, FUN_089c863c));
    FUN_08974ab8(self, new WidgetEntry_089cadc4(13, FUN_089c8040));
    FUN_08974ab8(self, new WidgetEntry_089c9be8(14, 0));
    FUN_08974ab8(self, new WidgetEntry_089c9be8(15, FUN_089c7224));
    FUN_08974ab8(self, new WidgetEntry_089c9be8(16, FUN_089c75ac));
    FUN_08974ab8(self, new WidgetEntry_089c9be8(17, FUN_089c6d98));
    FUN_08974ab8(self, new WidgetEntry_089c9be8(18, FUN_089c3728));
    FUN_08974ab8(self, new WidgetEntry_089c9be8(19, FUN_089c6d88));
    FUN_08974ab8(self, new WidgetEntry_089c9be8(20, FUN_089c6d80));
    FUN_08974ab8(self, new WidgetEntry_089c9be8(21, FUN_089c6d78));
    FUN_08974ab8(self, new WidgetEntry_089c9be8(22, FUN_089c6d70));
    FUN_08974ab8(self, new WidgetEntry_089c9be8(23, FUN_089c6d90));
    FUN_08974ab8(self, new WidgetEntry_089c9be8(24, FUN_089c7f70));
    FUN_08974ab8(self, new WidgetEntry_089c9be8(25, FUN_089c7fd8));
    FUN_08974ab8(self, new WidgetEntry_08990380(5));
    FUN_08974ab8(self, new WidgetEntry_0899370c(6));
    FUN_08974ab8(self, new WidgetEntry_089cadc4(26, FUN_089c1ba4));
}
