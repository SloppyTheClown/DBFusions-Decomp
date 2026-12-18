// c15k list 62: 0x51ce80, linker-inlined HeapOfBlock
// c15k list 62: 0x51ce80, which calls a linker-inlined one-instruction helper
// --- 0x51CE80: unlink the node with this key from the owner's list (+0xf4 head, +0xf8 tail), release its item and free it
struct KeyNode { KeyNode* prev; KeyNode* next; void* item; char pc[0x1c - 0xc]; int key; };
struct KeyOwner { char p0[0xf4]; KeyNode* head; KeyNode* tail; };
extern "C" void FUN_00569bd0(void* item);
extern "C" void FUN_001570d0(void* heap, void* block);
extern "C" void* HeapOfBlock(void* block); // linker-inlined: ldr r0,[r0,#-4] (owning heap sits in the word before the block)
static inline KeyNode* FindKey(KeyOwner* o, int key) { for (KeyNode* n = o->head; n; n = n->next) if (n->key == key) return n; return 0; }
extern "C" void FUN_0051ce80(KeyOwner* o, int key) {
    KeyNode* n = FindKey(o, key);
    if (n) {
        FUN_00569bd0(n->item);
        if (n->prev) n->prev->next = n->next; else o->head = n->next;
        if (n->next) n->next->prev = n->prev; else o->tail = n->prev;
        FUN_001570d0(HeapOfBlock(n), n);
    }
}
