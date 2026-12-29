#ifndef LBP_LEVEL_READER_0895739C_H
#define LBP_LEVEL_READER_0895739C_H
/* A reader that hands each record of its file to a function. */
struct LevelReader_0895739c {
    typedef int (*Handler)(void *record, int size, void *context);
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual int read(Handler handler, void *context, int, int);
    virtual void v8();
    virtual void v9();
    virtual void write(Handler first, void *context, int, int, Handler second, Handler third);
};
#endif
