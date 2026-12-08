struct Node_595958 {
    int unknown_00;
    Node_595958* next;
    int value;
};

struct Obj_595958 {
    int unknown_00[3];
    Node_595958* head;
};

extern "C" int FUN_00595958(Obj_595958* obj, int value);
extern "C" void FUN_0051f790(Obj_595958* obj, int* p);
extern "C" void FUN_00123f8c(int* p);

struct Obj_3965b8_74 {
    char unknown_00[0x74];
    Obj_595958 obj;
};

struct Obj_3965b8 {
    int unknown_00[4];
    Obj_3965b8_74* field_10;
};

// 0x3965B8: removes `item` from the list at +0x74 of the owner at +0x10
// (if it is in there), then destroys (0x123F8C) and deletes it.
extern "C" void FUN_003965b8(Obj_3965b8* obj, int* param) {
    int* item = param;  // the copy decides the register order (r4 = item)
    Obj_3965b8_74* owner = obj->field_10;
    if (owner != 0) {
        Obj_595958* list = &owner->obj;
        int found = FUN_00595958(list, (int)item);
        if (found != 0) {
            FUN_0051f790(list, item);
        }
    }
    FUN_00123f8c(item);
    delete item;
}
