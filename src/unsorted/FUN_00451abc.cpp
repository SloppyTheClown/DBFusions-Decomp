struct Record_451abc {
    unsigned int value;
};

struct Inner_451abc {
    char unknown_00[0x5c];
    Record_451abc records[1];
};

struct Outer_451abc {
    int unknown_00[2];
    Inner_451abc* inner;
};

extern "C" bool FUN_00451abc(Outer_451abc* obj, int index, unsigned int mask) {
    unsigned int value = obj->inner->records[index].value;
    return (value & mask) != 0;
}
