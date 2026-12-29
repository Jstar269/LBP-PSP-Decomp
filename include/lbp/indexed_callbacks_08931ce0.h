#ifndef LBP_INDEXED_CALLBACKS_08931CE0_H
#define LBP_INDEXED_CALLBACKS_08931CE0_H
/* A counted object with one completion callback per channel. The unlock call is declared
   with a result here, because only then the order of the instructions at its call is exact; everywhere else it has none, so this header cannot stand beside locked_message_ref.h. */
extern unsigned DAT_08bef8f4;
extern "C" void FUN_08ad3088(void *);
extern "C" int FUN_08ad2810(void *);
struct LockedRef_08931ce0 {
    virtual void v0();
    virtual void v1();
    virtual void destroy();
    int refs;
};
template<class T> inline void releaseMessage_08931ce0(T *p)
{
    if (p) {
        FUN_08ad3088(&DAT_08bef8f4);
        int refs = --p->refs;
        FUN_08ad2810(&DAT_08bef8f4);
        if (!refs)
            p->destroy();
    }
}
struct Channels_08931ce0;
struct ChannelsRef_08931ce0 {
    Channels_08931ce0 *object;
    inline ChannelsRef_08931ce0(Channels_08931ce0 *p);
    inline ~ChannelsRef_08931ce0();
};
typedef void (*ChannelCallback_08931ce0)(ChannelsRef_08931ce0 *, int *, void *);
struct Channels_08931ce0 : LockedRef_08931ce0 {
    char unk_08[0x4c];
    ChannelCallback_08931ce0 callback[3];
    void *context[3];
    int result[3];
    int pending[3];
    int id[3];
};
inline ChannelsRef_08931ce0::ChannelsRef_08931ce0(Channels_08931ce0 *p)
{
    FUN_08ad3088(&DAT_08bef8f4);
    ++p->refs;
    FUN_08ad2810(&DAT_08bef8f4);
    object = p;
}
inline ChannelsRef_08931ce0::~ChannelsRef_08931ce0() { releaseMessage_08931ce0(object); }
extern "C" void FUN_089f1a64(int);
extern "C" void FUN_089f19c0(int);
#endif
