/* LBPMATCH module=EBOOT.BIN start=0x089a5804 end=0x089a59c0 symbol=FUN_089a5804 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b09, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/level_panel_089f2150.h"

struct Export_089a5804 {
    char unk_00[608];
    int unk_260;
};
struct ExportState_089a5804 {
    Export_089a5804 *exported;
    unsigned char kind;
};
struct ObjectInfo_089a5804 {
    char unk_00[64];
    unsigned char hash[20];
};
struct __attribute__((aligned(8))) ObjectPath_089a5804 : Text {
};
struct ExportPanel_089a5804 {
    char unk_00[28];
    ResourceSlot object;
    int unk_20;
    int object_id;
};
extern "C" {
    void FUN_08a7f4b0(Export_089a5804 *);
    void FUN_08a7f4a8(Export_089a5804 *, int id, int);
    void FUN_08a7fb30(Export_089a5804 *);
    ObjectInfo_089a5804 *FUN_08a51e74(Registry_089f2150 *registry, int id);
    int FUN_08ba08f4(char *to, const char *format, ...);
    void FUN_08a9cf68(Text *made, const char *format, ...);
    void FUN_08a80fbc(Export_089a5804 *, const Text &path);
    void FUN_08a80924(Export_089a5804 *);
    ResourceSlot FUN_08a80ad8(Export_089a5804 *);
    extern const char DAT_08bb07bc[], DAT_08bb7660[], DAT_08bc05ec[];
}

/* Writes the object's file under the name of its hash, or takes the object that was read. */
extern "C" void FUN_089a5804(ExportState_089a5804 *state, ExportPanel_089a5804 *panel, int *result)
{
    if (state->kind == 1) {
        FUN_08a7f4b0(state->exported);
        int id = panel->object_id;
        if (id != -1) {
            state->exported->unk_260 = 1;
            FUN_08a7f4a8(state->exported, id, 0);
            const unsigned char *hash = FUN_08a51e74(FUN_08a50fbc(), id)->hash;
            int size = 2 * 20 + 1;
            char name[size];
            char *to = name;
            int i = 0;
            do {
                to += FUN_08ba08f4(to, DAT_08bb07bc, *hash);
                ++i;
                ++hash;
            } while (i != 20);
            ObjectPath_089a5804 path;
            FUN_08a9cf68(&path, DAT_08bb7660, DAT_08bc05ec, name, DAT_08bdbdd8[FUN_089ea5c8(19)]);
            FUN_08a80fbc(state->exported, path);
            FUN_08a80924(state->exported);
        } else {
            FUN_08a7fb30(state->exported);
        }
    } else {
        *result = 0;
        panel->object = FUN_08a80ad8(state->exported);
    }
}
