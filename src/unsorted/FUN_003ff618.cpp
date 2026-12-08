// Maps an index 0-8 to a (kind, flag) byte pair; other indexes leave both
// outputs untouched. The first argument is not used (likely `this`).
//
// The cases are listed in the order of the kind they write (0,1,2,3,4 with
// flag 0, then 0,1,3,4 with flag 1), not by index: armcc lays out switch
// blocks in source order, and retail's block order only comes out this way.
extern "C" void FUN_003ff618(void *self, int index, unsigned char *kind, unsigned char *flag)
{
    switch (index)
    {
    case 0: *kind = 0; *flag = 0; break;
    case 1: *kind = 1; *flag = 0; break;
    case 4: *kind = 2; *flag = 0; break;
    case 3: *kind = 3; *flag = 0; break;
    case 2: *kind = 4; *flag = 0; break;
    case 5: *kind = 0; *flag = 1; break;
    case 6: *kind = 1; *flag = 1; break;
    case 8: *kind = 3; *flag = 1; break;
    case 7: *kind = 4; *flag = 1; break;
    }
}
