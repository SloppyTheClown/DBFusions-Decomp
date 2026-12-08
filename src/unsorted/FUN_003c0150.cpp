// 0x3C0150: runs an update on the object and on three of its sub-objects;
// the one at +0x398 only while the byte at +0x47FC is set. Names are
// placeholders; sub-object sizes are only the gaps between the offsets used.

extern "C" void FUN_003f3494(void* object);
extern "C" void FUN_00386360(void* part);
extern "C" void FUN_0011108c(void* part);
extern "C" void FUN_00375488(void* part);

struct Obj_3c0150 {
    unsigned char unknown0000[0x88];
    unsigned char part0088[0x310];   // +0x088
    unsigned char part0398[0x4464];  // +0x398
    unsigned char enabled47FC;       // +0x47FC: gates the +0x398 update
    unsigned char unknown47FD[3];
    unsigned char part4800[4];       // +0x4800 (size unknown)
};

extern "C" void FUN_003c0150(Obj_3c0150* obj) {
    FUN_003f3494(obj);
    FUN_00386360(obj->part0088);
    FUN_0011108c(obj->part4800);
    if (obj->enabled47FC == 0) return;
    FUN_00375488(obj->part0398);
}
