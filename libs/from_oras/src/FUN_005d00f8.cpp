// armcc: 4.1
// 0x5D00F8. BYTE-MATCHED. Source taken from oras-decomp (CC0):
// src/main/unsorted/sub_0018A000.cpp, symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef UNK_POOLEDTREE_H
#define UNK_POOLEDTREE_H
#ifndef TYPES_H
#define TYPES_H
typedef unsigned char u8;
#endif
struct Unk_PooledTreeNode {
    u8 unk_0[0x8];
    Unk_PooledTreeNode* m_left;
    Unk_PooledTreeNode* m_right;   
};
struct Unk_PooledTree {
    u8 unk_0[0x4];
    Unk_PooledTreeNode* m_free;
};
#endif
void FUN_005d00f8(Unk_PooledTree* tree, Unk_PooledTreeNode* node) {
    while (node) {
        FUN_005d00f8(tree, node->m_right);
        Unk_PooledTreeNode* left = node->m_left;
        node->m_right = tree->m_free;
        tree->m_free = node;
        node = left;
    }
}
