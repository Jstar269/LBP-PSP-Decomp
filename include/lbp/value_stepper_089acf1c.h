/* The menu entry that steps a property's number up and down with two arrows. */
#ifndef LBP_VALUE_STEPPER_089ACF1C_H
#define LBP_VALUE_STEPPER_089ACF1C_H
#include "lbp/message_handle.h"
#include "lbp/tweens_0899f084.h"

/* The range the number moves in. */
struct NumberRange {
    virtual void unk_v0();
    virtual void unk_v1();
    virtual float convert(float number);
};

struct ValueStepper : MessageSender {
    char pad_0c[0x5c];
    unsigned property_id;
    int unk_6c;
    float number;
    char pad_74[0x20];
    ScaledItem *next;
    ScaledItem *previous;
    ScaledItem *item;
    int unk_a0;
    FloatTween scale;
    Timer previous_pressed;
    Timer next_pressed;
    NumberRange *range;
};

#endif
