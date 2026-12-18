// 0x3D5F54: depth-first search of a node tree for the node whose object
// (+0x14) has the given value at +0x10; returns the node or 0.
struct Object_3d5f54 {
    int unknown_00[4];
    int value;
};

struct Node_3d5f54 {
    int unknown_00;
    Node_3d5f54* children;
    Node_3d5f54* next;
    int unknown_0c[2];
    Object_3d5f54* obj;
};

extern "C" Node_3d5f54* FUN_003d5f54(int param_1, Node_3d5f54* param_2, int param_3) {
    if (param_2->obj == 0 || param_2->obj->value != param_3) {
        for (Node_3d5f54* node = param_2->children; node != 0; node = node->next) {
            Node_3d5f54* result = FUN_003d5f54(param_1, node, param_3);
            if (result != 0) {
                return result;
            }
        }
        return 0;
    }
    return param_2;
}
