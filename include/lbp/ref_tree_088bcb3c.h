#ifndef LBP_REF_TREE_088BCB3C_H
#define LBP_REF_TREE_088BCB3C_H

/* A tree whose nodes hold counted objects; FUN_088bcb3c empties it. */
struct RefNode_088bcb3c;
struct RefTree_088bcb3c {
    int unk_00;
    char header[4];
    struct RefNode_088bcb3c *root;
    void *leftmost;
    void *rightmost;
    int count;
};
#ifdef __cplusplus
extern "C"
#endif
void FUN_088bcb3c(struct RefTree_088bcb3c *tree);

#endif
