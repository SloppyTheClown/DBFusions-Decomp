struct TableHolder_451c40 {
    int unknown_00;
    int unknown_04;
    int* values;
};

extern "C" int FUN_00451c40(TableHolder_451c40* holder, int index) {
    return holder->values[index];
}
