// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
struct Command {
    char p0[8];
    u8 kind;
    int value;
    u32 hash;
    int parameter;
};
struct Event {
    char p0[0x1b0];
    char name[1];
};
struct Owner {
    char p0[0x24];
    Command* command;
};
extern "C" int FUN_00303144(const char* a, const char* b);
extern "C" u32 FUN_00128c5c(const char* name);
extern "C" int FUN_0011ed10(u32 sound, int a, int b, int c, int d, int e, int f);
extern "C" void FUN_003f2fc4(void* owner, Command* command, u8 on);
extern "C" void FUN_003f2948(void* owner, int parameter, u8 on);
extern "C" void FUN_003f2b68(void* owner, u32 hash, u8 on, int value);
static inline void Start(Owner* owner, Command* command, const bool& on) {
    switch (command->kind) {
    case 0: FUN_003f2fc4(owner, command, on); return;
    case 1: FUN_003f2948(owner, command->parameter, 1); return;
    case 2: FUN_003f2b68(owner, command->hash, on, command->value); return;
    }
}
static inline void PlaySound(int option, const char* name) {
    FUN_0011ed10(FUN_00128c5c(name), 0, 0, 0, option, option, -1);
}
static inline bool Is(Event* event, const char* name) {
    return FUN_00303144(event->name, name) == 0;
}
static inline void Press(Owner* pressed, const int& on) {
    PlaySound(0, "CRI_SYS_COM_MSGPAGESEND");
    Owner* owner = pressed;
    Start(owner, owner->command, on);
}

// --- 0x3A324C: reacts to the message button of a dialog: plays the page sound and starts the command stored in the owner
extern "C" int FUN_003a324c(Owner* owner, Event* event) {
    int on = 1;
    if (Is(event, "msg_button")) {
        Press(owner, on);
        return 0;
    }
    return 1;
}
