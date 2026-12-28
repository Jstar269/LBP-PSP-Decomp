/* LBPMATCH module=EBOOT.BIN start=0x08b885b0 end=0x08b886b0 symbol=FUN_08b885b0 lang=c++ cc=gcc404x-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22gb, GPT-6.3 Astra), after src/eboot/throw_logic_error_08b883b0.cpp; exact match verified; names and types await human review. */
#include "lbp/rd4d_cowstr.h"

namespace std {
    template <class Char> struct allocator {
        ~allocator() throw() {}
    };
}

extern "C" {
    extern Rd4dCowStrRep DAT_08c11078;
    void FUN_08b8ac1c(Rd4dCowStr *, const char *, const std::allocator<char> &);
    int FUN_08b8cbbc(int *, int);
    void FUN_08b8aa38(Rd4dCowStrRep *, const std::allocator<char> &);
}

namespace std {
    template <class Char> struct char_traits;
    /* The shared empty string has no reference to release. */
    template <class Char, class Traits, class Alloc>
    struct basic_string : Rd4dCowStr {
        basic_string(const char *text, const Alloc &alloc = Alloc())
        {
            FUN_08b8ac1c(this, text, alloc);
        }
        ~basic_string()
        {
            dispose(Alloc());
        }
        void dispose(const Alloc &alloc)
        {
            Rd4dCowStrRep *rep = RD4D_COWSTR_REP(data);
            if (__builtin_expect(rep != &DAT_08c11078, false) && FUN_08b8cbbc(&rep->refcount, -1) <= 0)
                FUN_08b8aa38(rep, alloc);
        }
    };

    typedef basic_string<char, char_traits<char>, allocator<char> > string;

    class exception {
    public:
        virtual ~exception() throw();
        virtual const char *what() const throw();
    };

    class invalid_argument : public exception {
        string message;
    public:
        explicit invalid_argument(const string &);
        virtual ~invalid_argument() throw();
        virtual const char *what() const throw();
    };
}

extern "C" void FUN_08b885b0(const char *text)
{
    throw std::invalid_argument(text);
}
