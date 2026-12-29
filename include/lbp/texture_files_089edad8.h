#ifndef LBP_TEXTURE_FILES_089EDAD8_H
#define LBP_TEXTURE_FILES_089EDAD8_H
/* The chain of loaded texture files, each with a range of texture numbers, and the map from a number to its users. */
#include "lbp/std_tree.h"

struct TextureHeader_089edad8 {
    int unk_00;
    int count;
};
struct TextureFile_089edad8 {
    int unk_00;
    TextureHeader_089edad8 *header;
    char name[80];
    TextureFile_089edad8 *next;
};
extern "C" TextureFile_089edad8 *DAT_08bf374c;

/* The file that holds the texture with this number. */
inline TextureFile_089edad8 *fileOf(int texture)
{
    int end = 0;
    for (TextureFile_089edad8 *file = DAT_08bf374c; file != 0; file = file->next) {
        end += file->header->count;
        if (texture < end)
            return file;
    }
    return 0;
}

struct TextureUser_089edad8;
struct UserNode_089edad8 : RbNode {
    unsigned texture;
    TextureUser_089edad8 *user;
};
/* std::map<unsigned, TextureUser *>. */
extern "C" RbTree DAT_08bf3724;
inline RbTree &textureUsers() { return DAT_08bf3724; }

#endif
