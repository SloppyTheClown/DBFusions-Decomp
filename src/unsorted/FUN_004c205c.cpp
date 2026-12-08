// 0x4C205C. Adds the argument to the int at +0x10 of the object the global
// pointer at 0x6FBF84 points to, if there is one.
struct Object6fbf84 {
    int unknown_00[4];
    int total;  // +0x10
};

extern "C" Object6fbf84* DAT_006fbf84;

extern "C" void FUN_004c205c(int amount)
{
    Object6fbf84* object = DAT_006fbf84;
    if (object != 0) {
        object->total += amount;
    }
}
