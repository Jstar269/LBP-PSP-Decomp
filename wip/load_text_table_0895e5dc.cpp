/* LBPMATCH module=EBOOT.BIN start=0x0895e5dc end=0x0895e9e8 symbol=FUN_0895e5dc lang=c++ cc=gcc404xs-Os */
#include "lbp/text_concat.h"

/* Loads the text table of the current language: "LAMS/" + the language + the table's name, as a ".tc" and a ".lng" file. */

struct Lock { int words[8]; };
struct Resource {
    virtual ~Resource();
    int unk_04;
    int references;
    int state;
    int unk_10;
    Lock lock;
};
struct ResourceManager;
struct Resources {
    char unk_000[668];
    int language;
};

inline ResourceManager *&resource_manager() { static ResourceManager *manager; return manager; }
inline Resources *&resources() { static Resources *table; return table; }

struct ResourceRef;
extern "C" {
    void FUN_08ad3088(Lock *lock);
    void FUN_08ad2810(Lock *lock);
    void FUN_088050b8(Resource *resource);
    Resource *FUN_08aaaa80(ResourceManager *manager, const Text &path);
    ResourceRef FUN_088c0f9c(const TextView &path);
    void FUN_08a9c5b0(Text *to, const Text &from);
    void FUN_08a9c604(Text *to, const TextView &from);
}

struct ResourceRef {
    Resource *resource;

    ResourceRef(Resource *from) : resource(from) { retain(from); }
    ~ResourceRef() { release(resource); }
    ResourceRef &operator=(const ResourceRef &from)
    {
        Resource *now = from.resource;
        retain(now);
        Resource *old = resource;
        resource = now;
        release(old);
        return *this;
    }
    static void retain(Resource *resource)
    {
        if (resource) {
            FUN_08ad3088(&resource->lock);
            ++resource->references;
            FUN_08ad2810(&resource->lock);
        }
    }
    static void release(Resource *resource)
    {
        if (resource)
            FUN_088050b8(resource);
    }
};

struct TextTable {
    virtual ~TextTable();
    virtual void load(int which, const Text &path);
    int unk_04;
    TextView name;
    int unk_10[16];
    ResourceRef cache;
    ResourceRef source;
};

extern const char DAT_08bb81cc[]; /* "LAMS/" */
extern const char DAT_08bb81d4[]; /* ".tc" */
extern const char DAT_08bb81d8[]; /* ".lng" */
extern const char DAT_08bb8118[];

inline TextPair join(TextView a, TextView b)
{
    TextPair sum;
    sum.a.set(a.text, a.length);
    sum.b.set(b.text, b.length);
    return sum;
}

struct LanguageNames { const char *names[17]; };
extern const LanguageNames DAT_08bb81e0;

extern "C" void FUN_0895e5dc(TextTable *self)
{
    Text path(DAT_08bb81cc);
    Text cachePath;
    Text sourcePath;
    LanguageNames languages = DAT_08bb81e0;
    FUN_08a9c604(&path, TextView(languages.names[resources()->language]));
    FUN_08a9c604(&path, TextView(self->name));
    FUN_08a9c5b0(&sourcePath, Text(join(path, TextView(DAT_08bb81d4))));
    FUN_08a9c5b0(&cachePath, Text(join(path, TextView(DAT_08bb81d8))));
    self->cache = ResourceRef(FUN_08aaaa80(resource_manager(), cachePath));
    if (!self->cache.resource) {
        self->cache = FUN_088c0f9c(TextView(cachePath));
        self->cache.resource->state = 20;
        self->load(0, cachePath);
    }
    self->source = ResourceRef(FUN_08aaaa80(resource_manager(), sourcePath));
    if (!self->source.resource) {
        self->source = FUN_088c0f9c(TextView(sourcePath));
        self->source.resource->state = 20;
        self->load(1, sourcePath);
    }
}
// 27 of 259 words differ, order only: retail loads the address of ".tc" and ".lng" one call earlier and stores a view's text before
// its length. Ruled out: about 700 combinations of the TextView constructors, setters, join() and append() forms; four compiler flags.
