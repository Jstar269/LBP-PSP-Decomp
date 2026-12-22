#ifndef LBP_NAMED_FIELD_BUFFER_H
#define LBP_NAMED_FIELD_BUFFER_H
/* Temporary name storage and its non-owning view for field lookup. */
extern "C" {

    void FUN_08a6b5c4(void *);
    void FUN_08a9c164(void *, const char *);
    void FUN_08a9bff8(void *);
    int FUN_08a1d1bc(void *, int);
    void FUN_08a718dc(void *);
}

struct StrSlice_NamedField {
    const char *ptr;
    unsigned int len;
};

struct StrBuf_NamedField {
    const char *ptr;
    unsigned int len;
    unsigned char pad_08[0x10];
    StrBuf_NamedField(const char *s) { FUN_08a9c164(this, s); }
    ~StrBuf_NamedField() { FUN_08a9bff8(this); }
    operator StrSlice_NamedField() const {
        StrSlice_NamedField s;
        s.ptr = ptr;
        s.len = len;
        return s;
    }
};

extern "C" int FUN_08a9d790(StrSlice_NamedField s);


#endif
