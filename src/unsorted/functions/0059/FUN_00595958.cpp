struct Node_595958 {
    int unknown_00;
    Node_595958* next;
    int value;
};

struct Obj_595958 {
    int unknown_00[3];
    Node_595958* head;
};

extern "C" int FUN_00595958(Obj_595958* obj, int value) {
    Node_595958* cur = obj->head;
    while (cur != 0) {
        if (cur->value == value) return 1;
        cur = cur->next;
    }
    return 0;
}
