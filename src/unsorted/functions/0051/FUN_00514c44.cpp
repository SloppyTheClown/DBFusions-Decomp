// Same code as FUN_00514bac (src/unsorted/functions/0051/FUN_00514bac.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x514C44: updates the part at +0x28, calls 0x55F1EC on every node of the
// list at +0x100 (linked by +0xDC) except the current one (+0x148), then
// passes the current node and 0.0f to 0x568B5C (tail call).
struct Node514bac {
    char unknown_00[0xDC];
    Node514bac* next; // +0xDC
};
struct Owner514bac {
    char unknown_00[0x28];
    char part_28[0xD8];  // +0x28, passed to 0x119A0C
    Node514bac* first;   // +0x100
    char unknown_104[0x44];
    Node514bac* current; // +0x148
};
extern "C" void FUN_00119a0c(void* part);
extern "C" void FUN_0055f1ec(Node514bac* node);
extern "C" void FUN_00537a68(Node514bac* node, float value);

extern "C" void FUN_00514c44(Owner514bac* owner)
{
    FUN_00119a0c(owner->part_28);
    for (Node514bac* node = owner->first; node != 0; node = node->next) {
        if (owner->current != node) {
            FUN_0055f1ec(node);
        }
    }
    FUN_00537a68(owner->current, 0.0f);
}
