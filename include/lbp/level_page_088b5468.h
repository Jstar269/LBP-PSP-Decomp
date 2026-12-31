#ifndef LBP_LEVEL_PAGE_088B5468_H
#define LBP_LEVEL_PAGE_088B5468_H
/* The page shown while a level loads, and the file name extensions its pictures use. */
#include "lbp/screen_ref.h"
#include "lbp/text_concat.h"

/* The page's content; 0x088b988c builds it in the 744 bytes. */
struct LevelPage {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void *content();
    char unk_04[740];
};

extern const char *DAT_08bdbdd8[];      /* extensions, by the number 0x089ea5c8 and 0x089ea564 give a file kind */

inline Text withExtension(TextView name, const char *extension)
{
    return Text(name + TextView(extension));
}

extern "C" {
    int FUN_089ea5c8(int kind);
    int FUN_089ea564(int kind);
    void *FUN_08a9e838(unsigned);
    void FUN_088b988c(LevelPage *);
    void FUN_088b8028(LevelPage *, const char *name, bool);
    void FUN_088c2380(void *, void *, int);
    void FUN_088b2aa4(const Ref_08804f3c &);
}

inline void showScreen(ContentScreen *screen) { FUN_088b2aa4(Ref_08804f3c(screen)); }
#endif
