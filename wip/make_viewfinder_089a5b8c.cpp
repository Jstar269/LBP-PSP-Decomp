/* LBPMATCH module=EBOOT.BIN start=0x089a5b8c end=0x089a5cbc symbol=FUN_089a5b8c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m10, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Records of the objects a page of the tool bag offers, and the page they are added to. */
#include "lbp/resource_slot.h"

struct ObjectRecord_089981e4;
extern "C" void FUN_08982298(ObjectRecord_089981e4 *);

struct RecordPicture_089981e4 {
    SlotResource *resource;
    ~RecordPicture_089981e4()
    {
        if (resource)
            FUN_088050b8(resource);
    }
};
struct RecordPictures_089981e4 {
    RecordPicture_089981e4 first, second;
};
struct ObjectRecord_089981e4 {
    RecordPictures_089981e4 pictures;
    int unk_08[4];
    int unk_18;
    int unk_1c;

    ObjectRecord_089981e4() { FUN_08982298(this); }
    ObjectRecord_089981e4(const ObjectRecord_089981e4 &);
};
extern "C" ObjectRecord_089981e4 FUN_08982744(const char *name, int text);

struct Grid_089a5b8c;
struct Page_089a5b8c;
struct TextEntry_089a5b8c {
    int section;
    int text;
    TextEntry_089a5b8c() : section(0), text(-1) {}
};
struct RecordEntry_089a5b8c {
    int section;
    ObjectRecord_089981e4 *records;
    int unk_08;
    int unk_0c;
    RecordEntry_089a5b8c(ObjectRecord_089981e4 *r) : section(0), records(r), unk_08(0), unk_0c(0) {}
};
extern const char DAT_08bc0600[]; /* "camera_viewfinder" */
extern "C" {
    Grid_089a5b8c *FUN_0898117c(unsigned);
    void FUN_089d5bfc(Grid_089a5b8c *, int, int, int);
    void FUN_089d3a94(Grid_089a5b8c *, int, int);
    void FUN_089d68bc(Grid_089a5b8c *, int, int);
    void FUN_089839e0(Grid_089a5b8c *, const TextEntry_089a5b8c *, const RecordEntry_089a5b8c *);
    Page_089a5b8c *FUN_08a9e838(unsigned size);
    void FUN_089acb44(Page_089a5b8c *, void *context, Grid_089a5b8c *);
}

/* Makes the page that offers the camera's viewfinder. */
extern "C" Page_089a5b8c *FUN_089a5b8c(void *context)
{
    Grid_089a5b8c *grid = FUN_0898117c(0);
    FUN_089d5bfc(grid, 1, 1, 1);
    FUN_089d3a94(grid, 1, 2);
    FUN_089d68bc(grid, 1, 0);
    ObjectRecord_089981e4 records[2] = { FUN_08982744(DAT_08bc0600, 4030), ObjectRecord_089981e4() };
    TextEntry_089a5b8c texts;
    RecordEntry_089a5b8c entries(records);
    FUN_089839e0(grid, &texts, &entries);
    Page_089a5b8c *page = FUN_08a9e838(116);
    FUN_089acb44(page, context, grid);
    return page;
}
// NEAR: The destructor loop of the two records differs as in fill_functions_089981e4.cpp, and the text entry is stored earlier than in retail.
// Not tried further: other orders of the two entry objects.
// near miss from lane ad1227-m10 (unreviewed)
