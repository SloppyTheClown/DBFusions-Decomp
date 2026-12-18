// 0x45BFC0. Returns an int from the index-th 0x2C-byte record of an array
// inside the object (retail: index * 0x2C added to the object, then a load at
// +0x138C). Where the array starts and where the int sits inside a record
// cannot be told apart from this function alone; the split here (array at
// +0x138C, int first) is a guess.
struct Record45bfc0 {
    int value;            // +0x0
    int unknown_04[10];   // rest of the 0x2C bytes
};

struct Owner45bfc0 {
    char unknown_0000[0x138C];
    Record45bfc0 records[1];  // +0x138C, count unknown
};

extern "C" int FUN_0045bfc0(Owner45bfc0* owner, int index)
{
    return owner->records[index].value;
}
