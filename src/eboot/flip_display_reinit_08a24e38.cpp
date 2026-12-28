/* LBPMATCH module=EBOOT.BIN start=0x08a24e38 end=0x08a24ef0 symbol=FUN_08a24e38 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-flip-ge, Claude Sonnet WIP revised by Codex GPT-6); exact match verified; names and types await human review. */

struct FrameBuffer_08a24e38 {
  char unk_00[8];
  unsigned int offset;
};

extern "C" void *sceGeEdramGetAddr(void);
extern "C" int FUN_08af3458(int, void *, int);
extern "C" void FUN_08af411c(void);
extern "C" void FUN_08af40b8(void);
extern "C" void FUN_08af3cf8(int, int, int, int, int, int, void *, int, int, int, void *);
extern "C" int FUN_08af3b70(void);
extern "C" int FUN_08af3bd8(int, int);

extern char DAT_08bf6200[];
extern FrameBuffer_08a24e38 *DAT_08bdc180, *DAT_08bdc184;

extern "C" void FUN_08a24e38(void)
{
  unsigned char *base = static_cast<unsigned char *>(sceGeEdramGetAddr());
  FrameBuffer_08a24e38 *display = DAT_08bdc184;
  FrameBuffer_08a24e38 *draw = DAT_08bdc180;

  FUN_08af3458(0, DAT_08bf6200, 0x800);
  FUN_08af411c();
  FUN_08af40b8();
  FUN_08af3cf8(3, 0, 0, 480, 272, 512, base + display->offset,
               0, 0, 512, base + draw->offset);
  FUN_08af3b70();
  FUN_08af3bd8(0, 0);
}
