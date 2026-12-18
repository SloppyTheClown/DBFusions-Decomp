// armcc: 4.1
// 0x1AF230. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work8/lead/matched_1020/0010F1F8.cpp (ALBW 0x0010F1F8), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
struct ListNode {ListNode *prev,*next;};
void FUN_001af230(ListNode* self) {if(self->prev) self->prev->next=self->next; if(self->next) self->next->prev=self->prev; self->next=0; self->prev=0;}
