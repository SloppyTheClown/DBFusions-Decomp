// armcc: 4.1
// 0x34C60C. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work8/opus7/003E45D0.cpp (ALBW 0x003E45D0), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
typedef unsigned int u32;
typedef int s32;
struct CS;
void FUN_001601c8(CS* c);
void FUN_00160204(CS* c);
struct Node { Node* prev; Node* next; u32 pad8[2]; s32 prio; };
struct List { u32 m0; Node* head; Node* tail; };
extern "C" CS DAT_007a617c;
extern "C" List DAT_006ff55c;
void FUN_0034c60c(Node* node) {
    CS* cs = &DAT_007a617c;
    FUN_001601c8(cs);
    if (node->prev != 0 || node->next != 0) { FUN_00160204(cs); return; }
    List* const lp = &DAT_006ff55c;
    if (lp->head == node) { FUN_00160204(cs); return; }
    Node* n = lp->head;
    
#define PR node->prio

    if (n == 0) {
        lp->head = node; lp->tail = node; node->prev = 0;
        FUN_00160204(cs);
        return;
    }
    do {
        if (n->prio > PR) {
            Node* p = n->prev; node->next = n; node->prev = p;
            if (n->prev == 0) lp->head = node; else n->prev->next = node;
            n->prev = node;
            FUN_00160204(cs);
            return;
        }
        n = n->next;
    } while (n);
    {
    Node* t = lp->tail;
    t->next = node;
    node->prev = t;
    node->next = 0;
    lp->tail = node;
    }
    FUN_00160204(cs);
    return;
end:
    FUN_00160204(cs);
}
