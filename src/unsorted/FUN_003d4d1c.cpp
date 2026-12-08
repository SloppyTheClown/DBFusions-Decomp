// 0x3D4D1C: returns a node `depth` levels below `node`: with depth 0 the node
// itself, otherwise the last non-zero result over its children (first child at
// +0x04, siblings linked at +0x08). The first argument is only passed down.
// FUN_003d5fb8 walks the same tree.
struct TreeNode_3d4d1c {
    int unknown_00;
    TreeNode_3d4d1c* firstChild;   // +0x04
    TreeNode_3d4d1c* nextSibling;  // +0x08
};

extern "C" TreeNode_3d4d1c* FUN_003d4d1c(int context, TreeNode_3d4d1c* node, int depth) {
    TreeNode_3d4d1c* found = 0;
    if (depth == 0) return node;
    TreeNode_3d4d1c* child = node->firstChild;
    if (child == 0) return found;
    while (1) {
        TreeNode_3d4d1c* result = FUN_003d4d1c(context, child, depth - 1);
        child = child->nextSibling;
        if (result != 0) found = result;
        if (child == 0) break;
    }
    return found;
}
