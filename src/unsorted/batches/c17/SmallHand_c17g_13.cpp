// A picture made of three slices in a row. The functions pass one of two sets of
// texture rectangles to the per-class "set slices" function, then resize the
// whole picture from the sizes of its slices if asked to.
struct TexRect {
    float u0, v0, u1, v1;
    TexRect(float left, float top, float right, float bottom) : u0(left), v0(top), u1(right), v1(bottom) {}
};

// Copied word by word through integer registers in retail.
struct Size2 {
    float x, y;
    Size2() {}
    Size2(const Size2& other) {
        *(int*)&x = *(const int*)&other.x;
        *(int*)&y = *(const int*)&other.y;
    }
};

struct Slice {
    char unk0[0x70];
    Size2 size;  // +0x70
};

struct SlicedPicture {
    virtual void unkV00();
    virtual void unkV04();
    virtual void unkV08();
    virtual void unkV0c();
    virtual void unkV10();
    virtual void unkV14();
    virtual void unkV18();
    virtual void unkV1c();
    virtual void unkV20();
    virtual void unkV24();
    virtual void unkV28();
    virtual void unkV2c();
    virtual void unkV30();
    virtual void unkV34();
    virtual void unkV38();
    virtual void unkV3c();
    virtual void unkV40();
    virtual void unkV44();
    virtual void Resize(const Size2& newSize);  // +0x48
    virtual void unkV4c();
    virtual void unkV50();
    virtual void unkV54();
    virtual void unkV58();
    virtual void unkV5c();
    virtual void unkV60();
    virtual void unkV64();
    virtual void unkV68();
    virtual void unkV6c();
    virtual void unkV70();
    virtual void unkV74();
    virtual void unkV78();
    virtual void unkV7c();
    virtual void unkV80();
    virtual void unkV84();
    virtual void unkV88();
    virtual void unkV8c();
    virtual void Update();  // +0x90

    char unk4[0x6c];
    Size2 size;  // +0x70
    char unk78[0x130];
    Slice** slices;  // +0x1a8, three of them here
};

extern "C" void FUN_0054ce24(SlicedPicture* picture, int texture, const TexRect* rects);
extern "C" void FUN_0054d45c(SlicedPicture* picture, int texture, const TexRect* rects);

// Slices on top of each other: the widest one and the sum of the heights.
extern "C" void FUN_0054eaf4(SlicedPicture* picture, int texture, int rectSet, bool fitWidth, float cutA, float cutB, bool fitHeight) {
    TexRect rects[2][3] = {
        {TexRect(0, 0, 1, cutA), TexRect(0, cutA, 1, cutB), TexRect(0, cutB, 1, 1)},
        {TexRect(0, 0, 1, cutA), TexRect(0, cutA, 1, cutB), TexRect(0, cutA, 1, 0)},
    };
    FUN_0054ce24(picture, texture, rects[rectSet]);
    if (fitWidth || fitHeight) {
        const Size2& oldSize = picture->size;
        Size2 newSize(oldSize);
        float width = 0;
        float height = 0;
        Size2 size0 = picture->slices[0]->size;
        height += size0.y;
        width = size0.x > width ? size0.x : width;
        Size2 size1 = picture->slices[1]->size;
        height += size1.y;
        width = size1.x > width ? size1.x : width;
        Size2 size2 = picture->slices[2]->size;
        height += size2.y;
        width = size2.x > width ? size2.x : width;
        if (fitWidth) newSize.x = width;
        if (fitHeight) newSize.y = height;
        picture->Resize(newSize);
    }
    picture->Update();
}

// Slices on top of each other: the widest one and the sum of the heights.
extern "C" void FUN_0054ec70(SlicedPicture* picture, int texture, int rectSet, bool fitWidth, float cutA, float cutB, bool fitHeight) {
    TexRect rects[2][3] = {
        {TexRect(0, 0, 1, cutA), TexRect(0, cutA, 1, cutB), TexRect(0, cutB, 1, 1)},
        {TexRect(0, 0, 1, cutA), TexRect(0, cutA, 1, cutB), TexRect(0, cutA, 1, 0)},
    };
    FUN_0054d45c(picture, texture, rects[rectSet]);
    if (fitWidth || fitHeight) {
        const Size2& oldSize = picture->size;
        Size2 newSize(oldSize);
        float width = 0;
        float height = 0;
        Size2 size0 = picture->slices[0]->size;
        height += size0.y;
        width = size0.x > width ? size0.x : width;
        Size2 size1 = picture->slices[1]->size;
        height += size1.y;
        width = size1.x > width ? size1.x : width;
        Size2 size2 = picture->slices[2]->size;
        height += size2.y;
        width = size2.x > width ? size2.x : width;
        if (fitWidth) newSize.x = width;
        if (fitHeight) newSize.y = height;
        picture->Resize(newSize);
    }
    picture->Update();
}

// Slices side by side: the sum of the widths and the tallest one.
extern "C" void FUN_00550330(SlicedPicture* picture, int texture, int rectSet, bool fitWidth, float cutA, float cutB, bool fitHeight) {
    TexRect rects[2][3] = {
        {TexRect(0, 0, cutA, 1), TexRect(cutA, 0, cutB, 1), TexRect(cutB, 0, 1, 1)},
        {TexRect(0, 0, cutA, 1), TexRect(cutA, 0, cutB, 1), TexRect(cutA, 0, 0, 1)},
    };
    FUN_0054ce24(picture, texture, rects[rectSet]);
    if (fitWidth || fitHeight) {
        const Size2& oldSize = picture->size;
        Size2 newSize(oldSize);
        Size2 size0 = picture->slices[0]->size;
        float height = 0;
        float width = size0.x;
        if (size0.y > height) height = size0.y;
        Size2 size1 = picture->slices[1]->size;
        width += size1.x;
        if (size1.y > height) height = size1.y;
        Size2 size2 = picture->slices[2]->size;
        width += size2.x;
        if (size2.y > height) height = size2.y;
        if (fitWidth) newSize.x = width;
        if (fitHeight) newSize.y = height;
        picture->Resize(newSize);
    }
    picture->Update();
}

// Slices side by side: the sum of the widths and the tallest one.
extern "C" void FUN_005504ac(SlicedPicture* picture, int texture, int rectSet, bool fitWidth, float cutA, float cutB, bool fitHeight) {
    TexRect rects[2][3] = {
        {TexRect(0, 0, cutA, 1), TexRect(cutA, 0, cutB, 1), TexRect(cutB, 0, 1, 1)},
        {TexRect(0, 0, cutA, 1), TexRect(cutA, 0, cutB, 1), TexRect(cutA, 0, 0, 1)},
    };
    FUN_0054d45c(picture, texture, rects[rectSet]);
    if (fitWidth || fitHeight) {
        const Size2& oldSize = picture->size;
        Size2 newSize(oldSize);
        Size2 size0 = picture->slices[0]->size;
        float height = 0;
        float width = size0.x;
        if (size0.y > height) height = size0.y;
        Size2 size1 = picture->slices[1]->size;
        width += size1.x;
        if (size1.y > height) height = size1.y;
        Size2 size2 = picture->slices[2]->size;
        width += size2.x;
        if (size2.y > height) height = size2.y;
        if (fitWidth) newSize.x = width;
        if (fitHeight) newSize.y = height;
        picture->Resize(newSize);
    }
    picture->Update();
}
