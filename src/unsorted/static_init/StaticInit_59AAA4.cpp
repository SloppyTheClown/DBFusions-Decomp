// Static initialiser at 0x59AAA4: identity matrices (2x2, 2x3, 3x3, 3x4 and 4x4).
// armcc writes this function itself from the objects below; its symbol name holds the name
// of this file (row in symbols.csv).
struct Mat22 { float m[4]; Mat22(float a, float b, float c, float d) { m[0]=a; m[1]=b; m[2]=c; m[3]=d; } };
struct Mat23 {
    float m[6];
    Mat23(float a, float b, float c, float d, float e, float f) { m[0]=a; m[1]=b; m[2]=c; m[3]=d; m[4]=e; m[5]=f; }
};
struct Mat33 {
    float m[9];
    Mat33(float a, float b, float c, float d, float e, float f, float g, float h, float i) { m[0]=a; m[1]=b; m[2]=c; m[3]=d; m[4]=e; m[5]=f; m[6]=g; m[7]=h; m[8]=i; }
};
struct Mat34 {
    float m[12];
    Mat34(float a, float b, float c, float d, float e, float f, float g, float h, float i, float j, float k, float l) { m[0]=a; m[1]=b; m[2]=c; m[3]=d; m[4]=e; m[5]=f; m[6]=g; m[7]=h; m[8]=i; m[9]=j; m[10]=k; m[11]=l; }
};
struct Mat44 {
    float m[16];
    Mat44(float a, float b, float c, float d, float e, float f, float g, float h, float i, float j, float k, float l, float n, float o, float p, float q) { m[0]=a; m[1]=b; m[2]=c; m[3]=d; m[4]=e; m[5]=f; m[6]=g; m[7]=h; m[8]=i; m[9]=j; m[10]=k; m[11]=l; m[12]=n; m[13]=o; m[14]=p; m[15]=q; }
};
Mat22 DAT_00772354(1, 0, 0, 1);
Mat23 DAT_00772364(1, 0, 0, 0, 1, 0);
Mat33 DAT_0077237c(1, 0, 0, 0, 1, 0, 0, 0, 1);
Mat34 DAT_007723a0(1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0);
Mat44 DAT_007723d0(1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1);
