/* LBPMATCH module=EBOOT.BIN start=0x08a2e9a0 end=0x08a2ea74 symbol=FUN_08a2e9a0 lang=c99 cc=gcc404xs-O2 */
/* Clone of src/eboot/pool_init_08a2ecd4.c (lbpclone.py tag a1224c): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane agy1224n1, Gemini 4 Neon, high); exact match verified; names and types await human review. */
struct Slot_08a2e9a0 { char pad[28]; };
struct Pool_08a2e9a0 { struct Slot_08a2e9a0 *slots; struct Slot_08a2e9a0 **freelist; int count; int used; int pad; unsigned char flag; };
extern void *FUN_08adb810(int, int, int, int);
extern void FUN_08adb8a4(void *);
void FUN_08a2e9a0(struct Pool_08a2e9a0 *p, int n, unsigned char flag)
{
    int i;
    char *raw;
    struct Slot_08a2e9a0 *s;
    struct Slot_08a2e9a0 **q;
    if (p->slots != 0)
        FUN_08adb8a4(p->slots);
    p->slots = 0;
    p->freelist = 0;
    p->count = n;
    p->used = 0;
    if (n > 0) {
        int cnt;
        int slots_bytes = (n * (int)sizeof(struct Slot_08a2e9a0) + 15) & ~15;
        int off;
        raw = FUN_08adb810(slots_bytes + n * (int)sizeof(struct Slot_08a2e9a0 *), 16, 0, 0);
        s = (struct Slot_08a2e9a0 *)raw;
        cnt = p->count;
        p->slots = s;
        off = (cnt * (int)sizeof(struct Slot_08a2e9a0) + 15) & ~15;
        q = (struct Slot_08a2e9a0 **)(raw + off);
        p->freelist = q;
        if (cnt > 0) {
            i = 0;
            do {
                q[i] = s + i;
                i++;
            } while (cnt != i);
        }
    }
    p->flag = flag;
}
