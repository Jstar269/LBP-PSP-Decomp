/* LBPMATCH module=EBOOT.BIN start=0x088cd5d4 end=0x088cd7e4 symbol=FUN_088cd5d4 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b02, Antigravity, Gemini 4 Helium); near miss, NOT exact (520/528 bytes, 103 instructions differ); names and types await human review. */
extern void FUN_089757c0(int);
extern unsigned int FUN_088d7f9c(void);
extern void FUN_088f71f0(unsigned int, unsigned char);

struct Item_088cd5d4 {
    unsigned char pad_00[32];
    int kind;
    int id;
};

struct Table_088cd5d4 {
    unsigned char pad_00[60];
    unsigned char count;
    unsigned char pad_3d[3];
    unsigned int flags;
    unsigned char pad_44[12];
    int slots[250];
};

void FUN_088cd5d4(struct Table_088cd5d4 *table, struct Item_088cd5d4 *item, unsigned char add)
{
    int id = item->id;
    if (add) {
        FUN_089757c0(65);
        if (table->count >= 250)
            return;
        if (item->kind != 1) {
            if (table->slots[table->count] != 0) {
                table->slots[249] = id;
            } else {
                short i;
                for (i = 249; i >= table->count; --i) {
                    if (table->slots[i] == 0) {
                        table->slots[i] = id;
                        break;
                    }
                }
            }
            table->flags |= 2;
        } else {
            table->slots[table->count++] = id;
            table->flags |= 2;
        }
    } else {
        unsigned char count;
        FUN_089757c0(66);
        count = table->count;
        if (item->kind != 1) {
            short start = count;
            short i;
            for (i = 249; i >= count; --i) {
                if (table->slots[i] == 0) {
                    start = i + 1;
                    break;
                }
            }
            for (i = start; i < 250; ++i) {
                if (table->slots[i] == id) {
                    table->slots[i] = table->slots[start];
                    table->slots[start] = 0;
                    table->flags |= 2;
                    goto done;
                }
            }
            return;
        } else {
            unsigned char i;
            for (i = 0; i < count; ++i) {
                if (table->slots[i] == id) {
                    --count;
                    table->slots[i] = table->slots[count];
                    table->slots[count] = 0;
                    table->count = count;
                    table->flags |= 2;
                    goto done;
                }
            }
            return;
        }
    }
done:
    FUN_088f71f0(FUN_088d7f9c(), 0);
}

// Near miss: 520/528 bytes (130/132 words); 103 instructions differ.
// Confirmed: if (item->kind != 1) branch order in add arm matches cd618..cd634; short loop index emits seh.
// Remaining: retail keeps pre-shifted pointer a2 = s0 + 996 (&slots[249] - 80) in the reverse loop and different remove-arm block order.
// Ruled out: flipping kind check only in add arm (528/528, 67 instructions differ) vs both add and remove (520/528, 103 instructions differ).
// near miss from lane ad1227-b02 (unreviewed)
