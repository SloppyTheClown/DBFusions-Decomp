// Same code as FUN_005d0620 (libs/unsorted/src/FUN_005d0620.cpp): its source with the
// placeholder names of this copy's callees and data.
// armcc: 4.1
// 0x5D8F54: pushes a node list (siblings via +8, children via +0xC,
// recursively) onto the owner's free list at +4. Same source as the 5.04
// FUN_005d71b0, built with 4.1 here.
struct FreeNode5D0620 {
    unsigned int unk0;
    unsigned int unk4;
    FreeNode5D0620* next;
    FreeNode5D0620* children;
};
struct FreeList5D0620 {
    unsigned int unk0;
    FreeNode5D0620* freeHead;
};

// Pushes a node tree (siblings via next, children recursively) onto the
// owner's free list.
extern "C" void FUN_005d8f54(FreeList5D0620* list, FreeNode5D0620* node)
{
    while (node != 0) {
        FUN_005d8f54(list, node->children);
        FreeNode5D0620* next = node->next;
        node->children = list->freeHead;
        list->freeHead = node;
        node = next;
    }
}
