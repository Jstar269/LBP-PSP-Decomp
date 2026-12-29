/* LBPMATCH module=EBOOT.BIN start=0x089981e4 end=0x0899832c symbol=FUN_089981e4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m10, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Fills the page of functions of the tool bag; the capture tool is only offered when the option is on. */
/* Records of the objects a page of the tool bag offers, and the page they are added to. */
#include "lbp/resource_slot.h"

struct ObjectRecord_089981e4;
extern "C" void FUN_08982298(ObjectRecord_089981e4 *);

struct RecordPicture_089981e4 {
    SlotResource *resource;
    ~RecordPicture_089981e4() { if (resource) FUN_088050b8(resource); }
};
struct Pair { RecordPicture_089981e4 first, second; };
struct ObjectRecord_089981e4 {
    Pair pictures;
    int unk_08[4];
    int unk_18;
    int unk_1c;
    ObjectRecord_089981e4() { FUN_08982298(this); }
    ObjectRecord_089981e4(const ObjectRecord_089981e4 &);
};
extern "C" ObjectRecord_089981e4 FUN_08982744(const char *name, int text);

#include "lbp/service_status_flags.h"

struct Section_089981e4 {
    char unk_00[34];
    bool open;
};
struct ToolPage_089981e4 {
    char unk_00[244];
    int unk_f4;
};
struct PageSlots_089981e4 {
    ToolPage_089981e4 **data;
    short first;

    ToolPage_089981e4 *operator[](int index) const { return data[index - first]; }
};
struct Bag_089981e4 {
    char unk_00[40];
    PageSlots_089981e4 pages;
};
struct BagHolder_089981e4 {
    char unk_00[20];
    Bag_089981e4 *bag;
};
extern int DAT_08bf31bc;
extern const char DAT_08bbf100[]; /* "func_capture_object" */
extern "C" const char DAT_08bbef98; /* "functions" */
extern "C" {
    BagHolder_089981e4 *FUN_08974aa4(void *, int);
    unsigned FUN_08adbd60(const char *);
    void FUN_08983c38(ToolPage_089981e4 *, unsigned section, int, ObjectRecord_089981e4 *);
    Section_089981e4 *FUN_089d3bac(ToolPage_089981e4 *, unsigned section);
    void *FUN_089839b8(int);
    void FUN_089d6718(ToolPage_089981e4 *, int, int, void *, int);
}

inline bool captureAllowed()
{
    StatusService *service = DAT_08bedb1c;
    FUN_08ad3088(&service->lock);
    bool allowed = service->enabled;
    FUN_08ad2810(&service->lock);
    return allowed;
}
inline void fillToolPage(void *context, int index, int last, int kind)
{
    ToolPage_089981e4 *page = FUN_08974aa4(context, 9)->bag->pages[index];
    if (captureAllowed()) {
        ObjectRecord_089981e4 records[2] = { FUN_08982744(DAT_08bbf100, 4011), ObjectRecord_089981e4() };
        FUN_08983c38(page, ~FUN_08adbd60(&DAT_08bbef98), 210, records);
        FUN_089d3bac(page, ~FUN_08adbd60(&DAT_08bbef98))->open = true;
    }
    int first = DAT_08bf31bc;
    FUN_089d6718(page, first, 0, FUN_089839b8(last), 0);
    page->unk_f4 = kind;
}


extern "C" void FUN_089981e4(void *context)
{
    fillToolPage(context, 8, 14, 1);
}
// NEAR: Only the copy of the loop pointer in the destructor loop of the two records comes later than in retail, which then reads the first picture through it.
// Ruled out: 25 ways to nest the two pictures in the record, explicit destructors, both records in a struct with a constructor.
// near miss from lane ad1227-m10 (unreviewed)
