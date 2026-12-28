/* LBPMATCH module=EBOOT.BIN start=0x08a945e8 end=0x08a9463c symbol=FUN_08a945e8 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sd, GPT-6.3 Astra), after src/eboot/track_rebase_08a0b810.cpp; exact match verified; names and types await human review. */
struct Ref_08a945e8 {
  int pad[0x1c / 4];
  float base; /* +0x1c */
};
struct Item_08a945e8;
struct Track_08a945e8 {
  int pad[1];
  Ref_08a945e8 *ref;     /* +0x4 */
  int pad2[(0xb4 - 0x8) / 4];
  float offset; /* +0xb4 */
};
extern "C" void FUN_08a0b078(Track_08a945e8 *track, Item_08a945e8 *item, bool flag);
extern "C" float FUN_08805198(Item_08a945e8 *item);

extern "C" void FUN_08a945e8(Track_08a945e8 *track, Item_08a945e8 *item, bool flag)
{
  FUN_08a0b078(track, item, flag);
  float position = FUN_08805198(item);
  track->offset -= position - track->ref->base;
}
