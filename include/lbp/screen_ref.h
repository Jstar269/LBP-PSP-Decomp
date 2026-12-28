#ifndef LBP_SCREEN_REF_H
#define LBP_SCREEN_REF_H
/* A screen and the counted pointer that carries it; 0x08804f3c releases the pointer. */
struct ContentScreen {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18();
    virtual void attach(void *content);
    int kind;
};

class Ref_08804f3c {
public:
    typedef ContentScreen *(Ref_08804f3c::*Bool)() const;
    Ref_08804f3c(ContentScreen *object);
    ~Ref_08804f3c();
    ContentScreen *get() const __attribute__((weak));
    operator Bool() const { return ptr ? &Ref_08804f3c::get : 0; }
    ContentScreen *operator->() const { return ptr; }

private:
    ContentScreen *ptr;
    int *count;
};
#endif
