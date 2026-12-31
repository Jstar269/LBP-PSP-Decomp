/* LBPMATCH module=EBOOT.BIN start=0x088d42c4 end=0x088d469c symbol=FUN_088d42c4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b15, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; MATCH-PENDING matching idiom: the two columns are arrays in structs and the object is taken by reference (plain pointers and a value leave 2 and 7 words); exact match verified; names and types await human review. */
/* Adds the names of what an item's resource needs: the plain ones, then those hashed to the same size. */
#include "lbp/current_selection.h"
#include "lbp/hash_context_08af767c.h"
#include "lbp/resource_slot.h"
#include "lbp/value_list_088e327c.h"

#include "lbp/file_digest_lists.h"
extern "C" void *memcpy(void *to, const void *from, unsigned size);

/* Hashes an object's name into the given place. */
inline const unsigned char *digestOf(FileDigest *const &object, unsigned char *digest)
{
    HashContext_08af767c context;
    FUN_08af767c(&context);
    FUN_08af72b0(&context, &object->digest, sizeof(object->digest));
    FUN_08af7480(&context, digest);
    return digest;
}

/* The columns that go with the names: who asked for each, and which kind it is. */
struct Owners_088d42c4 { SelectionItem *owners[1]; };
struct Kinds_088d42c4 { int kinds[1]; };

inline bool room(ListLink *at, FileDigestCopy &list, const int &count, unsigned limit) { return at != &list.head && unsigned(count) < limit; }

inline void append(TextKey20 *names, int &count, const void *name)
{
    memcpy(&names[count++], name, sizeof(TextKey20));
}

extern "C" void FUN_088d42c4(SelectionItem *self, TextKey20 *names, Owners_088d42c4 *owners, Kinds_088d42c4 *kinds, int &count, unsigned limit)
{
    if (!self->other.ptr)
        return;
    DigestCollector collector;
    FUN_089569fc(&collector, self->other.ptr->payload);
    FileDigestCopy plain = collector.lists[0];
    FileDigestCopy hashed = collector.lists[1];
    unsigned needed = plain.size() + hashed.size();
    if (count + needed <= limit) {
        FileDigestCopy list;
        for (unsigned i = 0; i < 4; i++) {
            int kind;
            switch (i) {
            case 0:
                list = plain;
                kind = 0;
                break;
            case 1:
                list = hashed;
                kind = 1;
                break;
            default:
                continue;
            }
            for (ListLink *at = list.head.next; room(at, list, count, limit); at = at->next) {
                int n = count;
                owners->owners[n] = self;
                kinds->kinds[n] = kind;
                if (kind == 1) {
                    unsigned char digest[sizeof(TextKey20)];
                    append(names, count, digestOf(static_cast<FileDigestNode *>(at)->value.ptr, digest));
                } else {
                    append(names, count, static_cast<FileDigestNode *>(at)->value.ptr->digest.bytes);
                }
            }
        }
    }
    dropResource(&self->other.ptr);
}
