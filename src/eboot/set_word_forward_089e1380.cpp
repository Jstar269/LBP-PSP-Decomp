/* LBPMATCH module=EBOOT.BIN start=0x089e1380 end=0x089e1388 symbol=FUN_089e1380 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): stores its argument at +28 and runs FUN_089e1168; exact match verified; names and types await human review. */
struct Obj_089e1380 {
    char unk_0[28];
    int value;
};
extern "C" void FUN_089e1168(Obj_089e1380 *);
extern "C" void FUN_089e1380(Obj_089e1380 *self, int value)
{
    self->value = value;
    FUN_089e1168(self);
}
