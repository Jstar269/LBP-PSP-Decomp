/* LBPMATCH module=EBOOT.BIN start=0x089f80c0 end=0x089f83a0 symbol=_Z41__static_initialization_and_destruction_0ii lang=c++ cc=gcc404xs-O2 bss=0x08bf3850 rodata=0x08bc2ba4 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sc, Gemini 4 Neon), after src/eboot/static_init_089ed434.cpp; exact match verified; names and types await human review. MATCH-PENDING matching idiom: dyn() keeps the initialisers dynamic, as retail stores them at run time. */
extern "C" void FUN_08adb8a4(void *p);
extern "C" void FUN_08ad3088(void *lock);
extern "C" void FUN_08ad2810(void *lock);
extern "C" void FUN_08adbc24(void *heap, void *p, unsigned size);
struct Heap { char pad[32]; char lock[1]; };
inline Heap *&sys_heap() { static Heap *heap; return heap; }
struct Block { void *p; int f4; int f8; int fc; int f10; char f14; };
struct ListNode_089f80c0 {
    ListNode_089f80c0 *next;
    ListNode_089f80c0 *prev;
    int data;
};
struct List_089f80c0 {
    ListNode_089f80c0 *next;
    ListNode_089f80c0 *prev;
    List_089f80c0()
    {
        next = reinterpret_cast<ListNode_089f80c0 *>(this);
        prev = reinterpret_cast<ListNode_089f80c0 *>(this);
    }
    ~List_089f80c0()
    {
        ListNode_089f80c0 *cur = next;
        ListNode_089f80c0 *end = reinterpret_cast<ListNode_089f80c0 *>(this);
        while (cur != end) {
            ListNode_089f80c0 *n = cur->next;
            Heap *h = sys_heap();
            FUN_08ad3088(h->lock);
            FUN_08adbc24(h, cur, sizeof(ListNode_089f80c0));
            FUN_08ad2810(h->lock);
            cur = n;
        }
    }
};
extern unsigned long long DAT_08be83f0, DAT_08be83e8, DAT_08be83e0;
extern Block DAT_08be8430, DAT_08be8418, DAT_08be8400;
template <class T> inline T dyn(T v) { return v; }
float DAT_08bf3a0c = dyn(-3.40282347e38f);
int DAT_08bf3a08 = dyn(9);
int DAT_08bf3a04 = dyn(0xd);
int DAT_08bf3a00 = dyn(0x19);
int DAT_08bf39fc = dyn(6);
int DAT_08bf39f8 = dyn(0xf);
int DAT_08bf39f4 = dyn(0xf);
char bss_gap_089f80c0[0x19c];
List_089f80c0 DAT_08bf3850;
#define HOLDER(N, COUNT, DATA) \
struct N { N() { if (++COUNT == 1) { DATA.f8 = 0; DATA.fc = 0; DATA.f10 = 0; DATA.f4 = 0; DATA.p = 0; DATA.f14 = 0; } } \
           ~N() { if (--COUNT == 0 && DATA.p != 0) FUN_08adb8a4(DATA.p); } };
HOLDER(H0, DAT_08be83f0, DAT_08be8430)
HOLDER(H1, DAT_08be83e8, DAT_08be8418)
HOLDER(H2, DAT_08be83e0, DAT_08be8400)
static H0 h0;
static H1 h1;
static H2 h2;
