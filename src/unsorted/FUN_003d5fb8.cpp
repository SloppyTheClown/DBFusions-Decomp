// 0x3D5FB8: depth-first search for the node whose id (+0x0c) is `id`: the node
// itself, else the first hit among its children (first child at +0x04,
// siblings linked at +0x08). The first argument is only passed down.
// FUN_003d4d1c walks the same tree.
struct TreeNode_3d5fb8 {
    int unknown_00;
    TreeNode_3d5fb8* firstChild;   // +0x04
    TreeNode_3d5fb8* nextSibling;  // +0x08
    int id;                        // +0x0c
};

extern "C" TreeNode_3d5fb8* FUN_003d5fb8(int context, TreeNode_3d5fb8* node, int id) {
    if (node->id != id) {
        for (TreeNode_3d5fb8* child = node->firstChild; child != 0; child = child->nextSibling) {
            TreeNode_3d5fb8* found = FUN_003d5fb8(context, child, id);
            if (found != 0) {
                return found;
            }
        }
        return 0;
    }
    return node;
}
