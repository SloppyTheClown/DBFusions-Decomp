// A three-level class family (names are placeholders until the game's own names turn up):
//   Node51BED4  ctor 0x51BED4, vtable 0x6DED88. Takes a serial number from the global
//               0x6FE7D4 and registers itself in the manager's handle table (manager+0x33688);
//               its dtor (inlined into 0x516C7C) removes the handle again.
//   Mid516BB4   ctor 0x516BB4, dtor 0x516C7C, D0 0x516C68, vtable 0x6DEC90, SetParent 0x516AD8,
//               SetMatrix 0x516AF4. Adds a 3x4 matrix pointer (+0x450) that points at its own
//               identity matrix (+0x454) by default, or at the parent's matrix.
//   Sub51C524   ctors 0x51C524 / 0x51C5D4, D0 0x51C690, vtable 0x6DEE00. Adds a size vector,
//               a 16-byte value copied from 0x772410 and a flag.
#ifndef UNSORTED_NODE51BED4_H
#define UNSORTED_NODE51BED4_H

struct Vec3f {
    Vec3f() {}
    // Member-wise copy: retail copies the three words one by one (no ldm/stm).
    Vec3f(const Vec3f& other) : x(other.x), y(other.y), z(other.z) {}
    float x, y, z;
};

// 3x4 row-major matrix: m[row][3] is the translation.
struct Mtx34f {
    void SetIdentity() {
        m[0][0] = 1.0f; m[0][1] = 0.0f; m[0][2] = 0.0f; m[0][3] = 0.0f;
        m[1][0] = 0.0f; m[1][1] = 1.0f; m[1][2] = 0.0f; m[1][3] = 0.0f;
        m[2][0] = 0.0f; m[2][1] = 0.0f; m[2][2] = 1.0f; m[2][3] = 0.0f;
    }
    float m[3][4];
};

// 16 bytes copied as a whole from 0x772410 (a colour or a quaternion; unknown).
struct Quad772410 {
    Quad772410(const Quad772410& other) : a(other.a), b(other.b), c(other.c), d(other.d) {}
    int a, b, c, d;
};

// Handle table at manager+0x33688: capacity is a power of two, a handle's slot is
// handle & (capacity - 1). Key 0 = free slot.
struct HandleEntry51BED4 {
    int key;
    void* value;
};
struct HandleTable51BED4 {
    HandleEntry51BED4* entries;
    int capacity;
    int next_handle;
};
struct NodeManager51BED4 {
    char unknown_00000[0x33688];
    HandleTable51BED4 handles;  // +0x33688
};
// Global at 0x6FE7D4: a running serial number and the manager (0 before it exists).
struct NodeSystem51BED4 {
    int next_serial;
    NodeManager51BED4* manager;
};
extern "C" NodeSystem51BED4 DAT_006fe7d4;
extern "C" void FUN_0052c910(void* node);  // called by the dtor and by 0x51BE38

// What a node is attached to (vtable slot +8 sets it); only its matrix pointer is known.
struct NodeParent {
    char unknown_00[0xb4];
    Mtx34f* matrix_b4;
};

class Node51BED4 {
public:
    Node51BED4(unsigned char kind, int value);
    // Inline: Mid516BB4's dtor 0x516C7C has it inlined (that dtor is a 4-line near miss,
    // kept outside the repo). The `nop` before the 0x52C910 call there is armcc's own.
    // Retail Node D0 is 0x51C038; Node's D1 was dropped by armlink (vtable slot 0 = 0).
    virtual ~Node51BED4() {
        if (unregistered_09 == 0) {
            NodeManager51BED4* manager = DAT_006fe7d4.manager;
            if (manager != 0) {
                HandleTable51BED4& table = manager->handles;
                int handle = handle_30;
                if (handle != 0 && handle != -1) {
                    HandleEntry51BED4* entries = table.entries;
                    int slot = handle & (table.capacity - 1);
                    if (entries[slot].key == handle) {
                        entries[slot].key = 0;
                    }
                }
            }
            FUN_0052c910(this);
        }
    }
    // 0x51BE7C (vtable +8). Out of line, so it is the key function: Node's vtable and D0
    // are not emitted in the files that inline the dtor.
    virtual void SetParent(NodeParent* parent);
    int serial_04;              // from the global counter at 0x6FE7D4, post-incremented
    unsigned char kind_08;
    unsigned char unregistered_09;  // dtor skips the removal and 0x52C910 when set
    unsigned char one_0a;
    int value_0c;               // set through 0x51BE38 (calls 0x52C910 / 0x52C730)
    int unknown_10;
    NodeParent* parent_14;      // set through SetParent (vtable +8)
    int unknown_18;
    int unknown_1c;
    float radius_20;            // Sub51C524: matrix scale * |size|
    int unknown_24;
    int unknown_28;
    Node51BED4* self_2c;
    int handle_30;              // handle-table key, 0 when not registered
    unsigned char unknown_34[4];
    int unknown_38;
    short unknown_3c[4];
    short unknown_44;
    short unknown_46;
    char unknown_48[0x448 - 0x48];
    int unknown_448;
    unsigned char matrix_is_own_44c;
    unsigned char unknown_44d;
};

class Mid516BB4 : public Node51BED4 {
public:
    Mid516BB4(unsigned char kind, int value, const Vec3f* position);
    virtual ~Mid516BB4();
    // 0x516AD8: also takes the parent's matrix (0 = own identity matrix).
    virtual void SetParent(NodeParent* parent);
    void SetMatrix(Mtx34f* matrix);  // 0x516AF4: 0 = back to the own identity matrix
    Mtx34f* matrix_450;
    Mtx34f own_matrix_454;
};

#endif
