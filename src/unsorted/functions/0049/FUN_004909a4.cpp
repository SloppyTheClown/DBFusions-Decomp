extern "C" void FUN_0051beac(int a, int b);

struct Record_004909a4 { int value; };
struct Obj_004909a4 {
    char unknown_0000[4];
    Record_004909a4 records[1]; // count unknown
};

extern "C" void FUN_004909a4(Obj_004909a4* obj, int param2) {
    for (int i = 0; i < 4; i++) {
        int v = obj->records[i].value;
        if (v != 0) {
            FUN_0051beac(v, param2);
        }
    }
}
