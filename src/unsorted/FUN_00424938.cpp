struct Table42D35C {
    unsigned char unknown000[0x14C];
    int grid[1][5];  // +0x14C
};

struct Owner42D35C {
    int unknown00;
    Table42D35C* table;  // +0x04
};

struct Grid_0042d76c {
    char unknown_00[0x1ec];
    unsigned char cells[1][5];  // +0x1EC
};

struct Object_0042d76c {
    int unknown_00;
    Grid_0042d76c* grid;  // +0x04
};

struct Outer_424938 {
    char unknown[0xc30];
    void* field_c30;  // +0xc30
};

extern "C" void FUN_0042d278(void* p, int row, int column, int value);
extern "C" void FUN_0042d744(Owner42D35C* owner, int row, int column);
extern "C" void FUN_0042d76c(Object_0042d76c* object, int row, int column);

extern "C" void FUN_00424938(Outer_424938* obj, int param_2, int param_3, int param_4) {
    FUN_0042d278(obj->field_c30, param_2, param_3, param_4);
    if (param_4 == -1) return;
    FUN_0042d744((Owner42D35C*)obj->field_c30, param_2, param_3);
    FUN_0042d76c((Object_0042d76c*)obj->field_c30, param_2, param_3);
}
