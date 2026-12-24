// armcc: 4.1
// Game functions matched by hand (batch c17u, 2026-12-22, armcc 4.1).
typedef unsigned int u32;
typedef unsigned char u8;
struct Span {
    u32 start;
    u32 size;
};
struct Header {
    char unknown[0x22];
    u8 valid;
    char unknown_23[5];
    u32 count;
    char unknown_2c[4];
};
struct Entry {
    u32 unknown_00;
    u32 size;
    u32 offset;
    u32 unknown_0c;
};
struct Part {
    u32 unknown_00;
    u32 start;
    u32 unknown_08;
    u32 length;
};
struct Archive {
    char unknown[8];
    char reader[0x14];
    Span span;
};
extern "C" int FUN_0033f774(void* reader, Header* header, Span span);
extern "C" int FUN_0033f664(Entry* entry, const Header* header, int index);
extern "C" int FUN_0033fb84(void* reader, Part* part, u32 start, u32 size);
static inline bool Read(void* reader, Part* part, const Span& from, u32 offset, u32 size) {
    const Span span = from;
    if (offset + size > span.size) return false;
    return FUN_0033fb84(reader, part, span.start + offset, size) != 0;
}

// --- 0x57E4A0: gives the end of the longer of the first two parts of an archive, 0 when it cannot be read
extern "C" u32 FUN_0057e4a0(Archive* archive) {
    Header header;
    if (!FUN_0033f774(archive->reader, &header, archive->span) || !header.valid) return 0;
    u32 firstIndex, secondIndex;
    if (header.count >= 2) {
        firstIndex = 0;
        secondIndex = 1;
    } else {
        return 0;
    }
    Part first;
    Part second;
    // Each entry has its own block: that puts it behind the two parts on the stack.
    {
        Entry entry;
        if (!FUN_0033f664(&entry, &header, firstIndex)) return 0;
        if (!Read(archive->reader, &first, archive->span, entry.offset, entry.size)) return 0;
    }
    {
        Entry entry;
        if (!FUN_0033f664(&entry, &header, secondIndex)) return 0;
        if (!Read(archive->reader, &second, archive->span, entry.offset, entry.size)) return 0;
    }
    u32 firstEnd = first.start + first.length;
    u32 secondEnd = second.start + second.length;
    return firstEnd > secondEnd ? firstEnd : secondEnd;
}
struct Growth {
    char p0[0xcc];
    int maximum;
};
struct Fighter {
    int unknown_00[2];
    int key;
    int level;
    int form;
};
struct Panel {
    char p0[0x64];
    int node;
};
extern int DAT_006fe9b8;
extern "C" int FUN_00422ef0();
extern "C" Growth* FUN_0058f0dc(int table, int key);
extern "C" void FUN_003ec148(Panel* panel, Growth* growth, int slot, void* icons, int level, int form, int mode);
extern "C" float FUN_0059463c(Fighter* fighter, int stat);
extern "C" void FUN_003ebdb4(Panel* panel, int maximum, int value);
extern "C" void* FUN_0013cc5c(Panel* panel, u32 hash, int node);
extern "C" void FUN_0013cc0c(void* part, u32 hash, int on, int frame, int heap);
static inline int ClampTo(int maximum, int const value) {
    return (maximum <= value ? maximum : value) < 0 ? 0 : (value < maximum ? value : maximum);
}
static inline void ShowEmpty(Panel* panel) {
    FUN_0013cc0c(FUN_0013cc5c(panel, 0x5a1feaed, panel->node), 0x0c092eba, 1, 0, DAT_006fe9b8);
}

// --- 0x3EB50C: fills the panel of a fighter with name, level and a value kept between 0 and the maximum, or shows the empty panel
extern "C" void FUN_003eb50c(Panel* panel_, Fighter* fighter_, int slot_, void* icons_, int mode) {
    void* givenIcons = icons_;
    void* icons = givenIcons;
    int slot = slot_;
    Fighter* fighter = fighter_;
    Panel* panel = panel_;
    if (fighter) {
        Growth* const growth = FUN_0058f0dc(FUN_00422ef0(), fighter->key);
        FUN_003ec148(panel, growth, slot, icons, fighter->level, fighter->form, mode);
        int maximum;
        maximum = growth->maximum;
        int value = -(int)FUN_0059463c(fighter, 7);
        FUN_003ebdb4(panel, maximum, ClampTo(maximum, value));
    } else {
        ShowEmpty(panel);
    }
}
