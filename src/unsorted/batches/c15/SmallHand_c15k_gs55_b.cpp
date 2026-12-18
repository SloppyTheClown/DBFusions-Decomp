// c15k list 55: 0x409ef8, five linker-inlined setters
// c15k list 55: 0x409ef8, which calls five linker-inlined one-instruction setters
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32;
// --- 0x409ef8: copy five byte settings into the view through its setters, then show or hide it
// by a flag of the record the settings name. Matches except the five setter calls: retail has
// str r1,[r0,#off] there (one-instruction setters armlink inlined) -> needs five linker_inlined.csv rows.
struct View409ef8;
struct Settings409ef8 { u8 p0[6]; u8 b6; u8 p7; u8 b8; u8 b9; u8 ba; u8 bb; u8 pc[4]; int recordId; /* +0x10 */ };
struct Record409ef8 { u8 p0[0x11b]; u8 visible; };
extern "C" void View409ef8Set16c(View409ef8* v, int x);
extern "C" void View409ef8Set170(View409ef8* v, int x);
extern "C" void View409ef8Set174(View409ef8* v, int x);
extern "C" void View409ef8Set178(View409ef8* v, int x);
extern "C" void View409ef8Set184(View409ef8* v, int x);
extern "C" void* FUN_0041ece8();
extern "C" Record409ef8* FUN_0058d1f0(void* manager, int id);
extern "C" void FUN_00409f64(View409ef8* v, bool visible);
extern "C" void FUN_00409ef8(View409ef8* v, Settings409ef8* s)
{
    View409ef8Set16c(v, s->b8);
    View409ef8Set170(v, s->ba);
    View409ef8Set174(v, s->bb);
    View409ef8Set178(v, s->b6);
    View409ef8Set184(v, s->b9);
    FUN_00409f64(v, FUN_0058d1f0(FUN_0041ece8(), s->recordId)->visible != 0);
}
