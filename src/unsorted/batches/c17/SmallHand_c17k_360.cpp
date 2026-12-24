// Game functions matched by hand (batch c17u, 2026-12-23, armcc 5.04).
struct Mv {
    char p[0x263c];
    bool b3c, b3d, b3e, b3f;
    char q[0x26b8-0x2640];
    float lx, ly;
    char r[0x2de8-0x26c0];
    struct S {
        char p[0x2c];
        float x;
        float y0;
        float y;
    }
    s;
    bool Any() const {
        return b3c || b3d || b3e || b3f;
    }
    bool Go(int neg) const;
};

// --- 0x415310: true when the stick/position is past the x limit on the asked side (and inside the y band when one of four flags is set)
// noinline: 0x414A38 and 0x416AC8 below call it; retail keeps the calls
extern "C" __attribute__((noinline)) bool FUN_00415310(Mv* o_, int neg) {
    Mv* o = o_;
    float lx = o->lx, ly = o->ly;
    bool r = false;
    int m = 0;
    if (o->Any()) m = 1;
    const Mv::S* s = &o->s;
    float x = s->x, y = s->y;
    if (x > lx && !neg) {
        if (m) {
            if (y < ly && y >= -ly) r = true;
        }
        else r = true;
    }
    else if (x < -lx && neg) {
        if (m) {
            if (y < ly && y >= -ly) r = true;
        }
        else r = true;
    }
    return r;
}
struct V {
    float x;
};
struct S1 {
    char p[0x34];
    float f;
    float Get() const {
        return f;
    }
};
struct O {
    char p[0x259b];
    bool b259b;
    char q[0x26a4-0x259c];
    int f26a4;
    char r[0x2704-0x26a8];
    int cur;
    char s[8];
    int m710, m714, m718, m71c, m720, m724;
    char t[0x273c-0x2728];
    int m73c, m740, m744, m748, m74c, m750, m754;
    char u[0x2768-0x2758];
    bool b68, b69, b6a;
    char w[0x2de8-0x276b];
    S1 s1;
    char x[0x2ef4-0x2e20];
    int f2ef4;
    void Set(int s) {
        cur = s;
    }
    void Mark() {
        b68 = true;
    }
    void Mark2(bool s) {
        b68 = s;
    }
};

// --- 0x414A38: chooses the next state id from flags, the two limit tests (415310) and the stick values
extern "C" void FUN_00414a38(O* o, bool a, V* p, V* q) {
    int v;
    if (o->f26a4) return;
    if (a) {
        if (!o->b6a && o->b69) v = o->m724;
        else v = o->m710;
        {
            o->cur = v;
            return;
        }
    }
    if (o->b259b) {
        if (o->cur == o->m754 || o->cur == o->m750) return;
        if (!o->b68) {
            o->cur = o->m71c;
            return;
        }
        {
            o->Set(o->m720);
            o->Mark2(1);
        }
        return;
    }
    if (!p || !q) return;
    if (FUN_00415310((Mv*)o, 0)) {
        if (o->f2ef4 == 2) return;
        v = o->m740;
        {
            o->cur = v;
            return;
        }
    }
    if (FUN_00415310((Mv*)o, 1)) {
        if (o->f2ef4 == 2) return;
        v = o->m73c;
        {
            o->cur = v;
            return;
        }
    }
    float z = q->x;
    if (z > 0.0f) {
        o->cur = o->m714;
        o->b69 = 0;
        return;
    }
    if (z < 0.0f) {
        v = o->m718;
        {
            o->cur = v;
            return;
        }
    }
    {
        const S1* s = &o->s1;
        if (s->f > 0.0f) {
            if (p->x > 0.0f) o->cur = o->m740;
            else if (p->x < 0.0f) o->cur = o->m73c;
            else o->cur = o->m744;
            o->b69 = 0;
        }
        else if (s->f < 0.0f) {
            o->cur = o->m748;
            o->b69 = 0;
        }
        return;
    }
}
struct Q416ac8 {
    char p[0x2c];
    float a;
    char q[4];
    float b;
    char r[0x1c];
    float c;
};
struct O416ac8 {
    char p[0x2704];
    int st;
    char q[0x2720-0x2708];
    int s20, s24, s28, s2c, s30, s34, s38;
    char r[0x2de8-0x273c];
    Q416ac8 q2;
};

// --- 0x416AC8: next state id from the current one, the two limit tests (415310) and the stick values
extern "C" int FUN_00416ac8(O416ac8* o) {
    int s = o->s20;
    int r = o->st;
    if (r == s) {
        Q416ac8* q = &o->q2;
        if (0.0f > q->c) r = o->s28;
        else if (FUN_00415310((Mv*)o, 0)) goto L;
        else if (FUN_00415310((Mv*)o, 1)) goto M;
        else if (q->b > 0.0f) {
            if (q->a > 0.0f) {
                L: r = o->s2c;
                goto R;
            }
            goto K;
        }
        else if (q->b < 0.0f) r = o->s38;
    }
    R: return r;
    K: if (o->q2.a < 0.0f) {
        M: r = o->s30;
    }
    else r = o->s34;
    goto R;
}
