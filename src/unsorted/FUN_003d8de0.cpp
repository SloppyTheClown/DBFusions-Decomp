// 0x3D8DE0: loads the photofusion config pointer from DAT_006fef00, loads the
// object's first int, calls FUN_00124574(ptr, path, param_2, *param_1), and
// stores the result at +0xb78.

extern "C" int FUN_00124574(void* a, const char* b, int c, int d);

extern "C" void* DAT_006fef00;

struct PhotofusionData_3d8de0 {
    int unknown_00;
    int pad[0x2dD];
    int field_b78;
};

extern "C" void FUN_003d8de0(PhotofusionData_3d8de0* param_1, int param_2) {
    param_1->field_b78 = FUN_00124574(DAT_006fef00, "ui/param/photofusion/photofusion.bin", param_2, param_1->unknown_00);
}
