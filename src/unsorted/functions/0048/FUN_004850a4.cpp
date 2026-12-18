// 0x4850A4: passes the handle at +0x7EF0 and param_2 to 0x538324 (the other
// three arguments -1), then keeps param_2 as a byte at +0x13DC.
struct Owner_4850a4 {
    char unknown_0000[0x13dc];
    char selected_13dc;
    char unknown_13dd[0x7ef0 - 0x13dd];
    int handle_7ef0;
};

extern "C" void FUN_00538324(int handle, int value, int a, int b, int c);

extern "C" void FUN_004850a4(Owner_4850a4* owner, int value) {
    FUN_00538324(owner->handle_7ef0, value, -1, -1, -1);
    owner->selected_13dc = (char)value;
}
