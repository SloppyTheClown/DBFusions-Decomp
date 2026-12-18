// 0x421DB8: stores ctx/obj/param_4 into the out struct, then stores 0 or 1
// at +0x0C depending on whether FUN_00588454(obj) matches ctx->value_04 /
// ctx->value_08.
struct Object_588454;  // only passed through here

extern "C" unsigned int FUN_00588454(Object_588454* obj);

struct Ctx_421db8 {
    int pad_00;
    int value_04;
    int value_08;
};

struct OutStruct_421db8 {
    Ctx_421db8* ctx;
    Object_588454* obj;
    int param_4;
    int field_0c;
};

extern "C" OutStruct_421db8* FUN_00421db8(OutStruct_421db8* out, Ctx_421db8* ctx, Object_588454* obj, int param_4) {
    out->param_4 = param_4;
    out->ctx = ctx;
    out->obj = obj;
    if (FUN_00588454(obj) == ctx->value_04) {
        out->field_0c = 0;
    }
    if (FUN_00588454(obj) == ctx->value_08) {
        out->field_0c = 1;
    }
    return out;
}
