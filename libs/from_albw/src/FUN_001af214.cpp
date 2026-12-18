// armcc: 4.1
// 0x1AF214. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work8/lead/matched_1020/0010F1DC.cpp (ALBW 0x0010F1DC), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
struct ListNode { ListNode *prev, *next; };
void FUN_001af214(ListNode* self, ListNode* node) { ListNode* prev = self->prev; self->prev = node; node->next = self; node->prev = prev; if (prev) prev->next = node; }
