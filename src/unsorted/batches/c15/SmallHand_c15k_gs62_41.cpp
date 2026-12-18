// armcc: 4.1
// c15k list 62: second-pass hand matches (armcc 4.1)
// list 62: armcc 4.1 matches
// --- 0x480fec: reset the facing matrix (+0x26f4) to a Y rotation of 0, clear the angle (+0x2724), push it to the model (+0x24)
struct Mtx480fec {
    float m[3][4];
    void SetRotY(float angle);
};
extern "C" void FUN_00135108(float angle, float* s, float* c);
inline void Mtx480fec::SetRotY(float angle) {
    float s, c;
    FUN_00135108(angle, &s, &c);
    m[0][0] = c; m[0][1] = 0.0f; m[0][2] = s;
    m[1][0] = 0.0f; m[1][1] = 1.0f; m[1][2] = 0.0f;
    m[2][0] = -s; m[2][1] = 0.0f; m[2][2] = c;
}
struct Obj480fec { char p0[0x24]; void* m24; char p28[0x26cc]; Mtx480fec mtx; float f2724; };
extern "C" void FUN_004ec0b8(void* dest, Mtx480fec* src);
extern "C" void FUN_00480fec(Obj480fec* self)
{
    Mtx480fec* m = &self->mtx;
    m->SetRotY(0.0f);
    self->f2724 = 0.0f;
    FUN_004ec0b8(self->m24, m);
}
