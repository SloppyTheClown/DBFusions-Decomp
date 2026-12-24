// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned char u8;
struct Point {
    int x, y;
};
struct Game {
    char p0[0x2220];
    u8 kind;
    char p1[0x2651 - 0x2221];
    bool moved;
};
struct Map;
extern Game* DAT_006fbeec;
extern char* DAT_006fdc24;
extern Map* DAT_006fbf7c;
extern "C" void FUN_004ca65c(void* object);
extern "C" int FUN_004ab660(int kind);
extern "C" void FUN_00109250(void* object, int on);
extern "C" void FUN_004891c4(Game* game, Point position, int mode);
extern "C" void FUN_004850a4(Game* game, int mode);
extern "C" const Point* AddOffset_68(const Map* map);

// --- 0x4D6AC0: reacts to the kind of the current game: starts a mode, or moves the unit to the stored position
extern "C" void FUN_004d6ac0(void* object) {
    FUN_004ca65c(object);
    switch (FUN_004ab660(DAT_006fbeec->kind)) {
    case 2:
        break;
    case 3:
        FUN_004850a4(DAT_006fbeec, 0x19);
        break;
    case 4: {
            FUN_00109250(DAT_006fdc24 + 0x88d4, 1);
            const Point* position = AddOffset_68(DAT_006fbf7c);
            Game* game = DAT_006fbeec;
            game->moved = 1;
            FUN_004891c4(game, *position, 9);
            break;
        }
    }
}
