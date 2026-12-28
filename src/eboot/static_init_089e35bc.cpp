/* LBPMATCH module=EBOOT.BIN start=0x089e35bc end=0x089e38a0 symbol=_Z41__static_initialization_and_destruction_0ii lang=c++ cc=gcc404xs-Os bss=0x08bf31bc rodata=0x08bab598 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sc, Gemini 4 Neon), after src/eboot/static_init_08921e2c.cpp; exact match verified; names and types await human review. MATCH-PENDING matching idiom: dyn() keeps the initialisers dynamic, as retail stores them at run time. */
extern "C" void FUN_08adb8a4(void *p);
extern "C" void FUN_08ad3088(void *lock);
extern "C" void FUN_08ad2810(void *lock);
extern "C" void FUN_08adbc24(void *heap, void *p, unsigned size);
extern "C" unsigned FUN_08adbd60(const char *s);
extern char DAT_08bc1e10[];
struct Heap { char pad[32]; char lock[1]; };
inline Heap *&sys_heap() { static Heap *heap; return heap; }
struct Block { void *p; int f4; int f8; int fc; int f10; char f14; };
struct ListNode_089e35bc {
    ListNode_089e35bc *next;
    ListNode_089e35bc *prev;
    int data[3];
};
struct List_089e35bc {
    ListNode_089e35bc *next;
    ListNode_089e35bc *prev;
    List_089e35bc()
    {
        next = reinterpret_cast<ListNode_089e35bc *>(this);
        prev = reinterpret_cast<ListNode_089e35bc *>(this);
    }
    ~List_089e35bc()
    {
        ListNode_089e35bc *cur = next;
        ListNode_089e35bc *end = reinterpret_cast<ListNode_089e35bc *>(this);
        while (cur != end) {
            ListNode_089e35bc *n = cur->next;
            Heap *h = sys_heap();
            FUN_08ad3088(h->lock);
            FUN_08adbc24(h, cur, sizeof(ListNode_089e35bc));
            FUN_08ad2810(h->lock);
            cur = n;
        }
    }
};
extern unsigned long long DAT_08be83f0, DAT_08be83e8, DAT_08be83e0;
extern Block DAT_08be8430, DAT_08be8418, DAT_08be8400;
template <class T> inline T dyn(T v) { return v; }
float DAT_08bf31e4 = dyn(-3.40282347e38f);
int DAT_08bf31e0 = dyn(9);
int DAT_08bf31dc = dyn(0xd);
int DAT_08bf31d8 = dyn(0x19);
int DAT_08bf31d4 = dyn(6);
int DAT_08bf31d0 = dyn(0xf);
int DAT_08bf31cc = dyn(0xf);
List_089e35bc DAT_08bf31c4;
int DAT_08bf31c0;
unsigned DAT_08bf31bc = ~FUN_08adbd60(DAT_08bc1e10);
#define HOLDER(N, COUNT, DATA) \
struct N { N() { if (++COUNT == 1) { DATA.f8 = 0; DATA.fc = 0; DATA.f10 = 0; DATA.f4 = 0; DATA.p = 0; DATA.f14 = 0; } } \
           ~N() { if (--COUNT == 0 && DATA.p != 0) FUN_08adb8a4(DATA.p); } };
HOLDER(H0, DAT_08be83f0, DAT_08be8430)
HOLDER(H1, DAT_08be83e8, DAT_08be8418)
HOLDER(H2, DAT_08be83e0, DAT_08be8400)
static H0 h0;
static H1 h1;
static H2 h2;
