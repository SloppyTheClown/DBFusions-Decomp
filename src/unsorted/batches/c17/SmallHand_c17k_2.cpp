// Game functions matched by hand (batch c17k, 2026-12-22, armcc 5.04).
#pragma O2
extern "C" void FUN_0035ef44(int, int, bool);
extern "C" void FUN_00360568(int, const char *, int);
static inline void Show_(int o, int on) {
    int *screen = *(int **)(*(int *)(o + 4) + 8);
    (*(void (**)(int *, int))(*screen + 0x38))(screen, on);
}

// --- 0x3BB334: shows the tutorial picture of a step: timeline, objective or radar pages
// matches only with a pragma: #pragma O2
extern "C" void FUN_003bb334(unsigned timeline, int o, int step) {
    const char *name;
    int page;
    if (timeline < 6) { page = step - 199; name = "tutorial_pic_timeline"; }
    else if (step - 300U < 2) { page = step - 299; name = "tutorial_pic_mokuteki"; }
    else if (step - 500U < 10) { page = step - 499; name = "tutorial_pic_radar01_"; }
    else if (step - 600U < 10) { page = step - 599; name = "tutorial_pic_radar02_"; }
    else if (step - 700U < 10) { page = step - 699; name = "tutorial_pic_radar03_"; }
    else return;
    if (name == 0) return;
    Show_(o, 1);
    FUN_00360568(o, name, page);
    { int k = 2; int z = 0; FUN_0035ef44(*(int *)(o + 4), k, z); }
}
