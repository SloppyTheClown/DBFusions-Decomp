// armcc: 4.1
// 0x17016C. BYTE-MATCHED. Source taken from oras-decomp (CC0):
// src/main/unsorted/sub_0016ACB8.cpp, symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
#ifndef UNK_RECORD_COLLECTION_H
#define UNK_RECORD_COLLECTION_H
#ifndef TYPES_H
#define TYPES_H
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
#endif
#ifndef UNK_BITFLAG_H
#define UNK_BITFLAG_H
struct Unk_BitFlag {
    u32 bits;

    bool IsOn(u32 bit) const {
        u32 mask = 1u << bit;
        return (bits & mask) == mask;
    }

    bool IsMaskOn(u32 mask) const {
        return (bits & mask) == mask;
    }
};
#endif
#ifndef FIELD_MMODEL_MOVEMODEL_H
#define FIELD_MMODEL_MOVEMODEL_H
#ifndef FIELD_MMODEL_MOVEMODELBASE_H
#define FIELD_MMODEL_MOVEMODELBASE_H
#ifndef PROJ_MOTION_TERRAININTERFACE_H
#define PROJ_MOTION_TERRAININTERFACE_H
namespace proj { namespace motion {

 
 
 
class TerrainInterface {
public:
    virtual void vf0();           
    virtual f32 vf1() = 0;        
};

} }
#endif
struct Unk_Vec3f {
    f32 x;
    f32 y;
    f32 z;
};
namespace field { namespace mmodel {

 
 
class MoveModelBase : public proj::motion::TerrainInterface {
public:
    virtual void vf0();           
    Unk_BitFlag flags_04;         
    Unk_BitFlag flags_08;         
    u16 key_0c;                   
    u16 unk_0e;                   
    u16 key_10;                   
    u16 unk_12;                   
    u16 unk_14;                   
    u16 unk_16;                   
    u16 unk_18;                   
    u16 unk_1a;                   
    Unk_Vec3f vec_1c;             
    Unk_Vec3f vec_28;             
    Unk_Vec3f vec_34;             
    Unk_Vec3f vec_40;             
    u8 pad_4c[0x0C];              
    u8 unk_58;                    
    u8 unk_59;                    
    u8 pad_5a[0x36];              
    u8 sub_90[0x2C];              
    u8 sub_bc[0x2C];              
    u16 unk_e8;                   
    u8 pad_ea[0x36];              
    Unk_Vec3f vec_120;            
    u8 pad_12c[0x24];             
    u8 unk_150;                   
    u8 unk_151;                   
    u8 lockMask_152;              
    u8 pad_153[0x6F9];            
    Unk_Vec3f vec_84c;            
    Unk_Vec3f vec_858;            
    Unk_Vec3f vec_864;            
    Unk_Vec3f vec_870;            
    f32 f_87c;                    
    f32 f_880;                    
    u8 pad_884[3];                
    u8 drawCode_887;              
    u8 pad_888[0x18];             
    void* ptr_8a0;                
    u8* ptr_8a4;                  
    u8 pad_8a8[0x0C];             
};

} }
#endif
#ifndef FIELD_MMODEL_DRAWCODEBASE_H
#define FIELD_MMODEL_DRAWCODEBASE_H
namespace field { namespace mmodel {

 
 
struct Unk_DrawWork {
    void* owner_00;      
    u32 unk_04;          
    u8 codeId_08;        
    u8 flag_09;          
    u8 pad_0a[0x12];     
    u32 field_1c;        
    u32 handle_20;       
};

 
 
 
 
 
 
 
 
class DrawCodeBase {
public:
    virtual void vfn_00();                   
    virtual void vfn_04();                   
    virtual void vfn_08();                   
    virtual void vfn_0c(void* state_96c);    
    virtual void vfn_10();                   
    virtual void vfn_14(void* state_96c);    
    virtual void vfn_18(void* state_96c);    
    virtual void vfn_1c();                   
    virtual void* vfn_20(void* state_96c);   
};

} }
#endif
typedef field::mmodel::DrawCodeBase Unk_RecordInterface;
namespace field { namespace mmodel {

 
 
class MoveModel : public MoveModelBase {
public:
    virtual f32 vf1();            
    u8 pad_8b4[0xB8];             
    u8 sub_96c[0xAC];             
    DrawCodeBase* iface_a18;      
    u8 pad_a1c[0x94];             
};

} }
typedef char MoveModel_size_is_0xAB0[sizeof(field::mmodel::MoveModel) == 0xAB0 ? 1 : -1];
#endif
typedef field::mmodel::MoveModel Unk_Record;
#endif
struct Unk_FlagAt2C {  
    u8 pad_00[0x2C];
    Unk_BitFlag flags_2c;
};
bool FUN_0017016c(const Unk_FlagAt2C* obj, u32 mask) {
    return obj->flags_2c.IsMaskOn(mask);
}
