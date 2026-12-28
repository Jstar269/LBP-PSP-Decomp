/* LBPMATCH module=EBOOT.BIN start=0x089ecb2c end=0x089ecc80 symbol=FUN_089ecb2c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-app-frame, Claude Sonnet 5.5); exact match verified; names and types await human review. */
#include "lbp/app_frame.h"
#include "lbp/rd4b_dat08bf03b8.h"

struct Sim;
struct Tex;
extern Sim *DAT_08bee648;
extern Tex *DAT_08bedb50;
extern Dat08bf03b8 *DAT_08bf03b8;
extern "C" void FUN_08a2daf0(Sim *s);
extern "C" void FUN_08adb8a4(void *p);
extern "C" void FUN_088c17e8(void);
extern "C" void FUN_0896ee30(Dat08bf03b8 *p);
extern "C" void FUN_0897033c(Dat08bf03b8 *p, int mode);
extern "C" void FUN_0896ee40(Dat08bf03b8 *p);
extern "C" void *FUN_08914a7c(void);
extern "C" void FUN_08914d8c(void *p);
extern "C" void FUN_0895ca8c(void);
extern "C" void FUN_08841484(Tex *t);
extern "C" void FUN_0884159c(void);
extern "C" void FUN_08842dbc(void);

extern "C" void FUN_089ecb2c(App *app)
{
  app->map.Clear();
  Sim *sim = DAT_08bee648;
  if (sim != 0) {
    FUN_08a2daf0(sim);
    FUN_08adb8a4(sim);
  }
  DAT_08bee648 = 0;
  FUN_088c17e8();
  FUN_0896ee30(DAT_08bf03b8);
  FUN_0897033c(DAT_08bf03b8, 2);
  FUN_0897033c(DAT_08bf03b8, 0);
  FUN_0896ee40(DAT_08bf03b8);
  FUN_08914d8c(FUN_08914a7c());
  FUN_0895ca8c();
  Tex *tex = DAT_08bedb50;
  if (tex != 0) {
    FUN_08841484(tex);
    FUN_08adb8a4(tex);
  }
  DAT_08bedb50 = 0;
  FUN_0884159c();
  FUN_08842dbc();
}
