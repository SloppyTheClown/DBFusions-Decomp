// 0x500D00: walk the list in DAT_0077271c (FUN_0055e114 returns each node's
// payload and advances the cursor); for each payload whose id at +0x28 is
// param_1 or param_2, store param_3 at +0x15d.
struct Node_500d00 {
    int unknown_00;
    Node_500d00* next;  // +0x04
    int unknown_08[4];
    void* payload;      // +0x18
};

struct List_500d00 {
    char unknown_000[0xe0c];
    Node_500d00* head;  // +0xe0c
};

struct Payload_500d00 {
    int unknown_00[10];
    int id;                    // +0x28
    char unknown_2c[0x131];
    unsigned char field_15d;   // +0x15d
};

extern "C" Payload_500d00* FUN_0055e114(List_500d00* list, Node_500d00** cursor);

extern "C" List_500d00 DAT_0077271c;

extern "C" void FUN_00500d00(int id1, int id2, unsigned char value) {
    Node_500d00* cursor = 0;
    do {
        Payload_500d00* payload = FUN_0055e114(&DAT_0077271c, &cursor);
        if (payload != 0) {
            if (payload->id == id1 || payload->id == id2) {
                payload->field_15d = value;
            }
        }
    } while (cursor != 0);
}
