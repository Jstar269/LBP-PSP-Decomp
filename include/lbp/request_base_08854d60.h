#ifndef LBP_REQUEST_BASE_08854D60_H
#define LBP_REQUEST_BASE_08854D60_H
/* The two base classes of every request, and the class that joins them. */
struct Root_0885c9f8 {
    virtual ~Root_0885c9f8();
};
struct Mid_08849d04 : Root_0885c9f8 {
    Mid_08849d04(int, int, int);
    virtual void m2();
};
struct Primary_088794c4 {
    virtual ~Primary_088794c4();
    virtual bool s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    int a, b;
};
struct Second_088794c4 {
    virtual ~Second_088794c4();
    virtual void t2();
    virtual void t3();
    virtual bool t4();
    virtual void t5();
    int x;
    volatile bool done;   /* volatile: the game forms its address on its own */
    void finish() { done = true; }
};
struct Base_088794c4 : Primary_088794c4, Second_088794c4 {
    Base_088794c4(void *, void (*)(), int);
    virtual ~Base_088794c4();
    virtual bool t4();
    virtual void s10();
    virtual void t3();
    char data[176];
};
#endif
