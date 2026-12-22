// armcc: 4.1
// Image file checks before import: open the file, range-check the thumbnail and the main picture,
// then keep its date and size (hand batch c17g). The two functions are the same check for two decoder classes.
typedef unsigned char u8;
typedef long long s64;

struct Date { s64 ticks; };
struct FileInfo { u8 ok; char p1[7]; Date date; s64 size; u8 hasThumbnail; };

struct ImageA;
struct ImageB;

extern "C" {
void FUN_00576b08(s64* to, s64* from);
Date FUN_005768dc();                      // current date
int FUN_00598a4c(void* image, s64* date); // date stored in the file, 0 if none
void FUN_0057e5b0(ImageA*, int, int, int);
void FUN_0057e688(ImageA*);
bool FUN_0057e228(ImageA*, int thumbnail);
int FUN_005995c0(ImageA*);
int FUN_00599600(ImageA*);
int FUN_005995b0(ImageA*);
int FUN_005995b8(ImageA*);
void FUN_005720f0(ImageB*, int, int, int);
void FUN_005721c4(ImageB*);
bool FUN_00571c10(ImageB*, int thumbnail);
int FUN_00597bb4(ImageB*);
int FUN_00597bf4(ImageB*);
int FUN_00587084(ImageB*);
int FUN_005870b4(ImageB*);
}

struct ImageA {  // 0x70 bytes
    char p0[0x24];
    int minW, minH, maxW, maxH;                      // limits of the main picture
    int thumbMinW, thumbMinH, thumbMaxW, thumbMaxH;  // limits of the thumbnail
    int x44;
    int bufferSize, thumbBufferSize;
    char p50[0x18];
    int neededSize; int x6c;
    ImageA(int a, int b, int c) { FUN_0057e5b0(this, a, b, c); }
    ~ImageA() { FUN_0057e688(this); }
};

struct ImageB {  // 0x68 bytes
    char p0[0x24];
    int minW, minH, maxW, maxH;                      // limits of the main picture
    int thumbMinW, thumbMinH, thumbMaxW, thumbMaxH;  // limits of the thumbnail
    int x44;
    int bufferSize, thumbBufferSize;
    char p50[0x14];
    int neededSize;
    ImageB(int a, int b, int c) { FUN_005720f0(this, a, b, c); }
    ~ImageB() { FUN_005721c4(this); }
};

extern "C" bool FUN_005789d4(FileInfo* self, int a, int b, int c, s64 size) {
    ImageA image(a, b, c);
    self->ok = 0;
    self->hasThumbnail = FUN_0057e228(&image, 1);
    if (self->hasThumbnail) {
        if (image.thumbBufferSize < image.neededSize || FUN_005995c0(&image) < image.thumbMinW || FUN_005995c0(&image) > image.thumbMaxW ||
            FUN_00599600(&image) < image.thumbMinH || FUN_00599600(&image) > image.thumbMaxH) return false;
    } else {
        if (size > 0x64000) return false;
    }
    if (!FUN_0057e228(&image, 0)) return false;
    if (image.bufferSize < image.neededSize || FUN_005995c0(&image) < image.minW || FUN_005995c0(&image) > image.maxW ||
        FUN_00599600(&image) < image.minH || FUN_00599600(&image) > image.maxH) return false;
    if (!self->hasThumbnail) {
        int width = FUN_005995b0(&image);
        int height = FUN_005995b8(&image);
        if (width < 160 || width > 1024 || height < 120 || height > 768) return false;
    }
    s64 date = 0;
    if (FUN_00598a4c(&image, &date)) FUN_00576b08(&self->date.ticks, &date);
    else self->date = FUN_005768dc();
    self->ok = 1;
    self->size = size;
    return true;
}

extern "C" bool FUN_00578bb4(FileInfo* self, int a, int b, int c, s64 size) {
    ImageB image(a, b, c);
    self->ok = 0;
    self->hasThumbnail = FUN_00571c10(&image, 1);
    if (self->hasThumbnail) {
        if (image.thumbBufferSize < image.neededSize || FUN_00597bb4(&image) < image.thumbMinW || FUN_00597bb4(&image) > image.thumbMaxW ||
            FUN_00597bf4(&image) < image.thumbMinH || FUN_00597bf4(&image) > image.thumbMaxH) return false;
    } else {
        if (size > 0x32000) return false;
    }
    if (!FUN_00571c10(&image, 0)) return false;
    if (image.bufferSize < image.neededSize || FUN_00597bb4(&image) < image.minW || FUN_00597bb4(&image) > image.maxW ||
        FUN_00597bf4(&image) < image.minH || FUN_00597bf4(&image) > image.maxH) return false;
    if (!self->hasThumbnail) {
        int width = FUN_00587084(&image);
        int height = FUN_005870b4(&image);
        if (width < 160 || width > 1024 || height < 120 || height > 768) return false;
    }
    s64 date = 0;
    if (FUN_00598a4c(&image, &date)) FUN_00576b08(&self->date.ticks, &date);
    else self->date = FUN_005768dc();
    self->ok = 1;
    self->size = size;
    return true;
}
