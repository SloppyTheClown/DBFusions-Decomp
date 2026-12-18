struct Node_5d71b0 {
    int unknown_00[2];  // 0x00-0x07
    Node_5d71b0* field_08;     // 0x08
    Node_5d71b0* field_0c;     // 0x0c
};

extern "C" void FUN_005d71b0(Node_5d71b0* head, Node_5d71b0* node) {
    if (node == 0) return;
    do {
        FUN_005d71b0(head, node->field_0c);
        Node_5d71b0* next = node->field_08;
        node->field_0c = head->field_08;
        head->field_08 = node;
        node = next;
    } while (node != 0);
}
