/* LBPMATCH module=EBOOT.BIN start=0x0895edcc end=0x0895eea8 symbol=FUN_0895edcc lang=c99 cc=gcc404xs-Os rodata=0x08bb8238 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m10, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
struct Motor_0895edcc;
struct MotorMethods_0895edcc {
    void *unk_00[30];
    void (*start)(struct Motor_0895edcc *);
    void (*reset)(struct Motor_0895edcc *);
};
struct Motor_0895edcc {
    const struct MotorMethods_0895edcc *methods;
    char unk_04[332];
    float unk_150, unk_154, unk_158;
    int unk_15c, unk_160;
};
struct Part_0895edcc {
    char unk_00[292];
    struct Motor_0895edcc *motor;
    char unk_128[40];
    float speed;
};
struct Slot_0895edcc {
    int unk_00[3];
    struct Part_0895edcc *part;
    int unk_10[6];
};
struct World_0895edcc {
    char unk_00[336];
    struct Slot_0895edcc *slots;
    char unk_154[259];
    unsigned char paused;
};
struct Record_0895edcc {
    unsigned flags;
    char unk_04[120];
    unsigned short slot;
};
extern struct World_0895edcc *DAT_08beed14;
extern struct Record_0895edcc *FUN_088d7a48(struct World_0895edcc *, int);

void FUN_0895edcc(int unused, int index)
{
    struct Record_0895edcc *record = FUN_088d7a48(DAT_08beed14, index);
    if (record) {
        struct Slot_0895edcc *slot = &DAT_08beed14->slots[record->slot];
        if (slot && slot->part && slot->part->motor) {
            struct Motor_0895edcc *motor = slot->part->motor;
            _Bool hold = DAT_08beed14->paused != 0 || (record->flags & 0x2000) != 0;
            if (hold)
                motor->methods->reset(motor);
            else
                motor->methods->start(motor);
            motor = slot->part->motor;
            float speed = slot->part->speed * 1.25f;
            motor->unk_160 = 0;
            motor->unk_154 = speed;
            motor->unk_158 = speed - speed;
            motor->unk_150 = speed;
        }
    }
}
// NEAR: Retail puts the call of the reset method behind the end of the function and jumps back; here it stands in line.
// Ruled out: C and C++, both polarities of the test, an inline predicate, a method pointer chosen first.
// near miss from lane ad1227-m10 (unreviewed)
