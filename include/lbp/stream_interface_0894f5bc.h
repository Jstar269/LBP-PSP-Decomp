#ifndef LBP_STREAM_INTERFACE_0894F5BC_H
#define LBP_STREAM_INTERFACE_0894F5BC_H
/* Common root of the resource stream interfaces. Its destructor installs
   the address point at 0x08bb7a48, after the derived interfaces are gone. */
struct PA_08bb7a48 {
    virtual ~PA_08bb7a48() {}
    virtual void a1();
    virtual void a2();
    virtual void a3();
    virtual void a4();
    virtual void a5();
    virtual void a6();
    virtual void a7();
    virtual void a8();
    virtual void a9();
};

struct Interface_0894f5bc : PA_08bb7a48 {
    virtual ~Interface_0894f5bc() {}
    virtual void a1();
};
#endif
