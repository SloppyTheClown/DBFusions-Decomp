// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
struct Link {
    void* vtable;
    Link* down;
    Link* right;
};
struct Node {
    int id;
    Link link;
    u8 kind;
    char p11[0x218 - 0x11];
    Node* prev;
    Node* next;
    int key;
};
static inline Node* Owner(Link* link) {
    if (!link) return 0;
    return (Node*)((char*)link - 4);
}
static inline Node* Right(Node* node) {
    return Owner(node->link.right);
}
static inline void Append(Node* node, Node* list) {
    while (list->next) list = list->next;
    list->next = node;
    node->prev = list;
}
static inline void Register(Node* node, Node** heads, int* keys, u32 limit, int key) {
    u32 i = 0;
    while (heads[i] && i < limit) {
        if (keys[i] != key) {
            i++;
            continue;
        }
        Node* head = heads[i];
        if (!head) break;
        if (node->prev || node->next) return;
        Append(node, head);
        return;
    }
    heads[i] = node;
    keys[i] = key;
}

// --- 0x552D40: walks a layout tree and keeps the first node of every key in a table, further nodes with the same key are chained to it
extern "C" void FUN_00552d40(Node* self, Node** headList, int* keyList, u32 maxKeys) {
    Node* const node = self;
    Node** const& heads = headList;
    int* const keys = keyList;
    u32 limit = maxKeys;
    if (node->kind == 2) Register(node, heads, keys, limit, node->key);
    Node* child = Owner(node->link.down);
    if (!child) return;
    FUN_00552d40(child, headList, keys, maxKeys);
    Node* next = Right(child);
    while (next) {
        FUN_00552d40(next, heads, keys, limit);
        next = Right(next);
    }
}
