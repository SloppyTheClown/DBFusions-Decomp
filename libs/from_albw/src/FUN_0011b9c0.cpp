// armcc: 4.1
// 0x11B9C0. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work8/lead/matched_1020/001061F0.cpp (ALBW 0x001061F0), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
typedef void (*Notify)(unsigned, unsigned, unsigned, void *);
extern Notify DAT_006fef14;
typedef struct {
    void *first, *second;
    unsigned reserved[3], code;
    int type;
} State;
typedef struct { unsigned id, reserved; State *state; } Context;
void FUN_0011b9c0(Context *ctx)
{
    State *s = ctx->state;
    switch (s->type) {
    case 0x2010000:
        break;
    case 0x2020000:
    case 0x2030000:
        if (s->first && DAT_006fef14)
            DAT_006fef14(s->code, 0x102, ctx->id, s->first);
        break;
    case 0x1010000:
        if (s->second && DAT_006fef14)
            DAT_006fef14(0x10000, 0x102, ctx->id, s->second);
        break;
    case 0x1020000:
    case 0x1030000:
        if (s->first && DAT_006fef14)
            DAT_006fef14(s->code, 0x102, ctx->id, s->first);
        if (s->second && DAT_006fef14)
            DAT_006fef14(0x10000, 0x102, ctx->id, s->second);
        break;
    }
    s->first = 0;
    s->second = 0;
}
