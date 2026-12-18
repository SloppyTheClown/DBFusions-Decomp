extern "C" void FUN_0037fd18(int value);

struct Node_3d53d0 {
    int unknown_00;
    Node_3d53d0* child;
    Node_3d53d0* next;
    int unknown_0c;
    int unknown_10;
    int flag;
};

extern "C" void FUN_003d53d0(void* a, Node_3d53d0* b) {
    if (b->flag) FUN_0037fd18(b->flag);
    Node_3d53d0* cur = b->child;
    while (cur) {
        FUN_003d53d0(a, cur);
        cur = cur->next;
    }
}
