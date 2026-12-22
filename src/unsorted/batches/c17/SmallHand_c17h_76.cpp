// Hand-matched small function (batch c17h): sets one texture coordinate of a dynamic mesh.
typedef unsigned int u32;

// v is copied through an integer register while u goes through the FPU; a union member gives that.
union FloatWord { float f; int i; };
struct MeshUv { float u; FloatWord v; };

struct DynamicMesh {
    char pad0[0x3c];
    MeshUv* uvs[3];     // 0x3c, one array per texture set
    char pad48[0x8e0 - 0x48];
    u32 dirty;          // 0x8e0, one bit per changed vertex attribute
    int field_8e4;
    u32 vertexCount;    // 0x8e8
};

// --- 0x13983C: writes texture coordinate i of a set, marks the set dirty (bit 8 + set), grows the vertex count
extern "C" void FUN_0013983c(DynamicMesh* mesh, u32 i, const MeshUv* uv, int set) {
    mesh->uvs[set][i].u = uv->u;
    mesh->uvs[set][i].v = uv->v;
    mesh->dirty |= 0x100 << set;
    if (!(mesh->vertexCount >= i + 1)) mesh->vertexCount = i + 1;
}
