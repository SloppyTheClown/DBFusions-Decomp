// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
struct Node {
    Node* prev;
    Node* next;
    void SetPrev(Node* node) { prev = node; }
    void SetNext(Node* node) { next = node; }
};
struct Item {
    Node node;
    int references;
    int id;
    bool inUse;
    char pad_11[3];
    int payload;
};
struct List {
    Node* head;
    Node* tail;
};
struct Pool {
    char pad_000[0x9d8];
    char* items;
    int itemSize;
    int count;
    List freeItems;
    Item* At(int i) { return (Item*)(items + itemSize * i); }
};
static inline void Append(List* list, Node* node) {
    if (list->head) {
        list->tail->SetNext(node);
        node->SetPrev(list->tail);
        node->SetNext(0);
        list->tail = node;
    } else {
        list->head = node;
        list->tail = node;
        node->SetPrev(0);
        node->SetNext(0);
    }
}
static inline void Release(Pool* pool, Item* item) {
    if (--item->references <= 0) {
        item->inUse = false;
        Append(&pool->freeItems, &item->node);
    }
}

// --- 0x509930: releases the pool item whose payload is given: drops one reference and appends the item to the free list when none is left
extern "C" void FUN_00509930(Pool* pool, void* payload) {
    int i = 0;
    while (i < pool->count) {
        Item* item = pool->At(i);
        if (item->inUse && &item->payload == payload) {
            Release(pool, item);
            break;
        }
        i++;
    }
}
