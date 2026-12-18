// armcc: 5.04
// 0x1BA154. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work7/gpt19/func_0041D830.cpp (ALBW 0x0041D830), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
struct Node{Node* next;};
struct S{Node* head;};
void FUN_001ba154(S* p,Node* n){n->next=p->head;p->head=n;}
