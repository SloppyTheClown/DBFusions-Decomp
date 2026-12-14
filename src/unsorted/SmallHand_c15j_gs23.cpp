// Game functions matched by hand (batch c15j, gs list 23, 2026-12-13, armcc 5.04).
// list 23 matches (armcc 5.04)
struct Entry466580 { int id; int value; };
struct Table466580 { char p0[0x44]; Entry466580 e[5]; };
struct Obj466580 { char p0[0x18c]; unsigned int count; int slot[0x80]; Table466580* table[0x80]; };
extern "C" void* DAT_006fcdf4;
extern "C" int FUN_00136c2c(void* m, int a, int slot);
extern "C" void FUN_0046ca7c(void* m, int slot, unsigned short bit);
// --- 0x466580: for each slot whose table has an entry with this id, set that entry's bit
extern "C" void FUN_00466580(Obj466580* o, int id)
{
    for (unsigned int i = 0; i < o->count; i++) {
        unsigned int k = i;
        if (o->count <= k) k = 0;   // bounds-checked index
        Table466580* t = o->table[k];
        if (t == 0) return;
        int slot = o->slot[k];
        if (slot < 0) return;
        if (FUN_00136c2c(DAT_006fcdf4, 0, slot) == 0) {
            for (unsigned int j = 0; j < 5; j++) {   // 5 entries per table
                if (o->table[k]->e[j].id == id) {
                    FUN_0046ca7c(DAT_006fcdf4, o->slot[k], (unsigned short)(1 << j));
                    __nop(); __nop();
                    break;
                }
            }
        }
    }
}
