#ifndef LBP_BOUND_CALL_08826AE8_H
#define LBP_BOUND_CALL_08826AE8_H

/* An object with a pointer to one of its member functions, called with one number. */
struct BoundTarget_08826ae8 {
    virtual void f0();
};
struct BoundCall_08826ae8 {
    int unk_00;
    BoundTarget_08826ae8 *object;
    void (BoundTarget_08826ae8::*member)(int);

    void call(int argument) { (object->*member)(argument); }
};

#endif
