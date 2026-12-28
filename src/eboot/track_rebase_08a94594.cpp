/* LBPMATCH module=EBOOT.BIN start=0x08a94594 end=0x08a945e8 symbol=FUN_08a94594 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/track_rebase_08a0b810.cpp; exact match verified; names and types await human review. */
struct Ref_08a94594 {
    int pad[0x1c / 4];
    float base; /* +0x1c */
};
struct Item_08a94594;
struct Track_08a94594 {
    int pad[2];
    Ref_08a94594 *ref; /* +0x8 */
    int pad2[(0xb4 - 0xc) / 4];
    float offset; /* +0xb4 */
};

extern "C" void FUN_08a0b14c(Track_08a94594 *track, Item_08a94594 *item, bool flag);
extern "C" float FUN_08805198(Item_08a94594 *item);

extern "C" void FUN_08a94594(Track_08a94594 *track, Item_08a94594 *item, bool flag)
{
    FUN_08a0b14c(track, item, flag);
    track->offset = FUN_08805198(item) - track->ref->base + track->offset;
}
