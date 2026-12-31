#ifndef LBP_BYTE_CHUNK_0894C154_H
#define LBP_BYTE_CHUNK_0894C154_H
/* A tagged chunk of a file and the stream it is written to; a chunk is a list of parts that are written in order. */

struct ChunkStream_0894c154 {
    int unk_00;
    unsigned char *data;    /* 0 while the size is only being counted */
    unsigned char *at;
    unsigned end;
    unsigned position;

    void advance(unsigned size)
    {
        unsigned next = position + size;
        at = data + next;
        position = next;
    }
    void count(unsigned size)
    {
        unsigned next = position + size;
        position = next;
        if (end < next)
            end = next;
    }
    /* The bytes of a value; its place in the stream need not be aligned. */
    template <class T> void write(const T &value)
    {
        const char *from = reinterpret_cast<const char *>(&value);
        if (data) {
            __builtin_memcpy(at, from, sizeof(T));
            advance(sizeof(T));
        } else {
            count(sizeof(T));
        }
    }
};

struct ChunkPart;
struct Chunk {
    int unk_00;
    unsigned tag;
    int size_mode;
    ChunkPart **first_part;
    ChunkPart **last_part;
    ChunkPart **parts_limit;
    unsigned align;
    unsigned unk_1c;
    unsigned unk_20;

    Chunk();
};
#endif
