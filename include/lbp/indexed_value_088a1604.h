#ifndef LBP_INDEXED_VALUE_088A1604_H
#define LBP_INDEXED_VALUE_088A1604_H
/* Objects with an array of values, one for each index the listener table hands out (0x088a1604 and its neighbours).
   FUN_0889ce84 sends a value; its third argument is the word at +8 or, when the byte at +4 is set, a global. The second
   base has its vptr at +12. */
extern "C" int DAT_08bee3dc, DAT_08bee3d4;

struct ValueBase_088a1604 {
    virtual void v0();
    bool unk_04;
    int unk_08;

    int kind(const int &other) const
    {
        int result = unk_08;
        if (unk_04)
            result = other;
        return result;
    }
};

struct ValueSink_088a1604 {
    virtual void sendValue();
    virtual int storeValue(int index);
    int unk_10;
};

struct Vec3_088a1604 {
    int x, y, z;                        /* copied as words */

    Vec3_088a1604() { x = 0; z = -1; y = -1; }

    Vec3_088a1604 &operator=(const Vec3_088a1604 &from)
    {
        x = from.x;
        y = from.y;
        z = from.z;
        return *this;
    }
};

struct ScalarValue_088a1604 : ValueBase_088a1604, ValueSink_088a1604 {
    virtual void v0();
    virtual void sendValue();
    int *values;
};

struct VectorValue_088a1604 : ValueBase_088a1604, ValueSink_088a1604 {
    virtual void v0();
    virtual void sendValue();
    virtual int storeValue(int index);
    Vec3_088a1604 *values;
    Vec3_088a1604 unk_18;
};

extern "C" void FUN_0889ce84(void *value, int size, int kind, int);
#endif
