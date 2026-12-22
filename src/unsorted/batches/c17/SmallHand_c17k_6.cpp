// armcc: 4.1
// Game functions matched by hand (batch c17m, 2026-12-22, armcc 4.1).
typedef unsigned char u8;
typedef unsigned int u32;
typedef long long s64;
struct Reader57a { u8 unk0[0x54]; int pixels; u8 unk58[0x10]; };
struct Writer57a {
    u8 unk0[0x20];
    s64 time;       // 0x20
    u8 unk28[0x64];
    void *data;     // 0x8C
    u8 unk90[4];
    u32 size;       // 0x94
    void SetTime(s64 value) { time = value; }
};
struct Pair57a { int low, high; };
struct Allocator57a { virtual void *Allocate(u32 size, int align); };
struct Heap57a { Allocator57a *allocator; };
extern "C" void FUN_005720f0(Reader57a *reader, int data, int size);
extern "C" void FUN_005721c4(Reader57a *reader);
extern "C" int FUN_00571dec(Reader57a *reader, int mode);
extern "C" int FUN_00587084(const Reader57a *reader);
extern "C" int FUN_005870b4(const Reader57a *reader);
extern "C" int FUN_00597bf4(const Reader57a *reader);
extern "C" int FUN_00597bb4(const Reader57a *reader);
extern "C" int FUN_00598b14(const Reader57a *reader);
extern "C" int FUN_00587210(const Reader57a *reader);
extern "C" int FUN_005871c0(const Reader57a *reader);
extern "C" int FUN_0058712c(const Reader57a *reader);
extern "C" int FUN_00598a4c(Reader57a *reader, s64 *time);
extern "C" void FUN_005725f8(Writer57a *writer, int pixels, int unk, int height, int width);
extern "C" void FUN_005726d0(Writer57a *writer);
extern "C" void FUN_005781f8(Writer57a *writer, int value);
extern "C" void FUN_005782c4(Writer57a *writer, int unk, int value);
extern "C" void FUN_00572c28(Writer57a *writer, int value);
extern "C" void FUN_0057838c(Writer57a *writer, int value);
extern "C" void FUN_0057837c(Writer57a *writer, const s64 *time);
extern "C" void FUN_005782b8(Writer57a *writer, int data, int size);
extern "C" int FUN_00572230(Writer57a *writer, int mode);
extern "C" int FUN_00579628();
extern "C" int FUN_005987f0(const s64 *time);
extern "C" void FUN_00576ab0(s64 *time);
extern "C" Pair57a FUN_00598718(const s64 *time);
extern "C" Heap57a *FUN_00572854();
extern "C" void *__aeabi_memcpy(void *dst, const void *src, u32 size);
extern "C" void StoreWord_30(Writer57a *writer, int value);
extern "C" void StoreWord_3c(Writer57a *writer, int value);
static inline bool IsNotVga(int width, int height) { return width != 640 || height != 480; }
static inline Reader57a *ReaderAfterNop(Reader57a *reader) { __nop(); return reader; }
static inline Writer57a *WriterAfterNop(Writer57a *writer) { __nop(); return writer; }

// --- 0x57AB70: re-encodes a 640x480 picture with a new time stamp and copies the result to a heap block
extern "C" bool FUN_0057ab70(void **outData, u32 *outSize, int source, int sourceSize, const s64 *now) {
    *outData = 0;
    *outSize = 0;
    Reader57a reader;
    FUN_005720f0(&reader, source, sourceSize);
    if (FUN_00571dec(&reader, 0)) {
        if (!IsNotVga(FUN_00587084(&reader), FUN_005870b4(&reader))) {
            int width = FUN_00597bf4(&reader);
            int height = FUN_00597bb4(&reader);
            Writer57a writer;
            FUN_005725f8(&writer, reader.pixels, 0, height, width);
            if (FUN_00598b14(&reader)) {
                FUN_005781f8(&writer, FUN_00598b14(&reader));
            } else {
                StoreWord_3c(&writer, 1);
                __nop();
                __nop();
                FUN_005782c4(&writer, 0, FUN_00579628());
                FUN_00572c28(&writer, 0);
                FUN_0057838c(&writer, 0x204);
            }
            {
                s64 time = *now;
                if (FUN_005987f0(&time)) FUN_00576ab0(&time);
                FUN_0057837c(&writer, &time);
            }
            if (FUN_00587210(ReaderAfterNop(&reader))) {
                if (FUN_005871c0(&reader)) {
                    int size = FUN_005871c0(&reader);
                    FUN_005782b8(&writer, FUN_00587210(&reader), size);
                }
            }
            StoreWord_30(&writer, FUN_0058712c(&reader));
            {
                s64 time = 0;
                if (!FUN_00598a4c(&reader, &time)) {
                    Pair57a converted = FUN_00598718(now);
                    time = *(s64 *)&converted;
                }
                writer.SetTime(time);
            }
            if (FUN_00572230(&writer, 1)) {
                *outSize = writer.size;
                *outData = FUN_00572854()->allocator->Allocate(*outSize, 4);
                __aeabi_memcpy(*outData, writer.data, *outSize);
                FUN_005726d0(WriterAfterNop(&writer));
                FUN_005721c4(ReaderAfterNop(&reader));
                return true;
            }
            FUN_005726d0(&writer);
        }
    }
    FUN_005721c4(&reader);
    return false;
}
