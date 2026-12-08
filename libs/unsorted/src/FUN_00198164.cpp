// armcc: 4.1
// 0x198164. Returns 0x10 when the argument is 1, else 0 (retail: `cmp #1`,
// `moveq #0x10`, `movne #0`). Looks like a size or flag lookup for one kind;
// what the kinds are is not known yet.
extern "C" int FUN_00198164(int kind)
{
    if (kind == 1) {
        return 0x10;
    }
    return 0;
}
