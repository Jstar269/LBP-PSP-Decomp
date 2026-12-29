#ifndef LBP_WIDGET_REGISTRY_08974AB8_H
#define LBP_WIDGET_REGISTRY_08974AB8_H
/* The tables that make widgets by their number: each entry knows its number and the function that builds the widget. */
extern "C" {
    void FUN_08974b9c(void *registry, int count);
    void FUN_08974ab8(void *registry, void *entry);
    void FUN_08974860(void *entry, int id, void *build);
    void FUN_08990380(void *entry, int id);
    void FUN_0899370c(void *entry, int id);
}

struct WidgetRegistry {
    void **vt;
};
struct WidgetEntry_08974860 {
    char unk_00[28];
    WidgetEntry_08974860(int id, void (*build)()) { FUN_08974860(this, id, reinterpret_cast<void *>(build)); }
};
struct WidgetEntry_08990380 {
    char unk_00[176];
    WidgetEntry_08990380(int id) { FUN_08990380(this, id); }
};
struct WidgetEntry_0899370c {
    char unk_00[40];
    WidgetEntry_0899370c(int id) { FUN_0899370c(this, id); }
};
#endif
