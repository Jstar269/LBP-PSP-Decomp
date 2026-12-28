/* LBPMATCH module=EBOOT.BIN start=0x088fdaf0 end=0x088fdd3c symbol=_Z41__static_initialization_and_destruction_0ii lang=c++ cc=gcc404xs-Os bss=0x08beef48 rodata=0x08bab598 */
/* Clone of src/eboot/static_init_08804948.cpp (lbpclone.py tag c8): addresses substituted, and the header's bss= rebased by an AI agent to this copy's lowest global (lbpclone.py keeps the exemplar's); exact match verified; names and types await human review. */
extern "C" void FUN_08adb8a4(void *p);
struct Block { void *p; int f4; int f8; int fc; int f10; char f14; };
extern unsigned long long DAT_08be83f0, DAT_08be83e8, DAT_08be83e0;
extern Block DAT_08be8430, DAT_08be8418, DAT_08be8400;
template <class T> inline T dyn(T v) { return v; }
float DAT_08beef60 = dyn(-3.40282347e38f);
int DAT_08beef5c = dyn(9);
int DAT_08beef58 = dyn(0xd);
int DAT_08beef54 = dyn(0x19);
int DAT_08beef50 = dyn(6);
int DAT_08beef4c = dyn(0xf);
int DAT_08beef48 = dyn(0xf);
#define HOLDER(N, COUNT, DATA) \
struct N { N() { if (++COUNT == 1) { DATA.f8 = 0; DATA.fc = 0; DATA.f10 = 0; DATA.f4 = 0; DATA.p = 0; DATA.f14 = 0; } } \
           ~N() { if (--COUNT == 0 && DATA.p != 0) FUN_08adb8a4(DATA.p); } };
HOLDER(H0, DAT_08be83f0, DAT_08be8430)
HOLDER(H1, DAT_08be83e8, DAT_08be8418)
HOLDER(H2, DAT_08be83e0, DAT_08be8400)
static H0 h0;
static H1 h1;
static H2 h2;
