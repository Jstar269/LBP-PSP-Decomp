/* LBPMATCH module=EBOOT.BIN start=0x089af394 end=0x089af4e4 symbol=FUN_089af394 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane cx1202a, Codex Astra): run of two adjacent scale updates sharing SetScale; exact match verified; names and types await human review. */

struct Transform;
struct Bounds {
  short x;
  short y;
  short width;
  short height;
};

struct DisplayItem {
  char unk_00[12];
  Bounds bounds;
  Transform *transform;
};

struct ScaleOwner {
  char unk_00[48];
  DisplayItem *item;
  char unk_34[4];
  float scale38;
  float scale3c;
};

extern "C" void *FUN_08a9e838(unsigned size);
extern "C" void FUN_089e1a14(float x, float y, void *transform, int mode, Bounds *bounds);
extern "C" void FUN_089e1b90(float x, float y, void *transform, int mode, Bounds *bounds);

enum { TRANSFORM_SIZE = 80, TRANSFORM_MODE = 2 };

static inline void SetScale(DisplayItem *item, float scale)
{
  if (item->transform) {
    FUN_089e1a14(scale, scale, item->transform, TRANSFORM_MODE, &item->bounds);
  } else {
    Transform *transform = static_cast<Transform *>(FUN_08a9e838(TRANSFORM_SIZE));
    FUN_089e1b90(scale, scale, transform, TRANSFORM_MODE, &item->bounds);
    item->transform = transform;
  }
}

extern "C" void FUN_089af43c(ScaleOwner *owner)
{
  SetScale(owner->item, owner->scale3c);
}

extern "C" void FUN_089af394(ScaleOwner *owner)
{
  SetScale(owner->item, owner->scale38);
}
