/* LBPMATCH module=EBOOT.BIN start=0x088caf74 end=0x088cb174 symbol=FUN_088caf74 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b07, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/request_handle.h"
#include "lbp/named_resource_ref.h"

struct Owner_088caf74 {
    char unk_00[44];
    NamedResourceRef pictures[3];
    char unk_38[40];
    int pending;
    char unk_64[80];
    int kind;
};
struct SaveRequest_088caf74 : PostedRef {
    void (*callback)(const RequestHandle &, Owner_088caf74 *);
    Owner_088caf74 *owner;
    int unk_10;
    int unk_14;
    char name[20];
    bool unk_2c;
    NamedResourceRef pictures[3];
    char title[128];
    char subtitle[128];
    char detail[1024];
    char unk_53c[44];

    SaveRequest_088caf74();
};
struct SaveHandle_088caf74 {
    SaveRequest_088caf74 *p;

    SaveHandle_088caf74(SaveRequest_088caf74 *made) : p(made) {}
    ~SaveHandle_088caf74() { releaseMessage(p); }
    SaveRequest_088caf74 *operator->() const { return p; }
};

extern PostedManager *DAT_08bedb1c;
extern const char DAT_08bb7668[][20];
extern "C" bool FUN_08948950(PostedManager *, const SaveHandle_088caf74 &);
extern "C" void FUN_088ca984(const RequestHandle &, Owner_088caf74 *);

extern "C" void FUN_088caf74(Owner_088caf74 *owner)
{
    SaveHandle_088caf74 request(new SaveRequest_088caf74);
    FUN_08ba0868(request->name, sizeof(request->name), DAT_08bb7668[owner->kind]);
    FUN_08ba0868(request->title, sizeof(request->title), "LittleBigPlanet\xe2\x84\xa2");
    switch (owner->kind) {
    case 1:
        FUN_08ba0868(request->subtitle, sizeof(request->subtitle), "LittleBigPlanet\xe2\x84\xa2 Player Profile Data");
        FUN_08ba0868(request->detail, sizeof(request->detail),
                     "Settings and game progress \nMyMoon Levels \nDownloaded Community Levels \nCollected Levels \nMyObjects \nCollected Objects");
        break;
    case 0:
        FUN_08ba0868(request->subtitle, sizeof(request->subtitle), "LittleBigPlanet\xe2\x84\xa2 Installed Data");
        FUN_08ba0868(request->detail, sizeof(request->detail), "Locally installed GameData");
        break;
    }
    for (int i = 0; i < 3; ++i) {
        NamedResourceRef *pictures = request->pictures;
        pictures[i] = owner->pictures[i];
    }
    request->unk_2c = true;
    request->callback = FUN_088ca984;
    request->unk_14 = 2;
    request->owner = owner;
    if (FUN_08948950(DAT_08bedb1c, request))
        ++owner->pending;
}
