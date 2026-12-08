// 0x55E114: linked-list iterator. `*cursor` is the current node (null = start
// at the list head at +0xE0C of the owner); advances `*cursor` to node->next
// (+0x4) and returns the node's payload (+0x18), or null at the end.

struct Node_55e114 {
    int unknown_00;
    Node_55e114* next;      // +0x04
    int unknown_08[4];
    int payload;            // +0x18
};

struct Owner_55e114 {
    char unknown_000[0xe0c];
    Node_55e114* head;      // +0xE0C
};

extern "C" int* FUN_0055e114(Owner_55e114* owner, Node_55e114** cursor) {
    Node_55e114* node = *cursor;
    if (node == 0) {
        node = owner->head;
        if (node == 0) {
            return 0;
        }
    }
    *cursor = node->next;
    return &node->payload;
}
