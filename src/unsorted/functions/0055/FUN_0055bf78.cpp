// 0x55BF78: vec = matrix * vec, with a row-major 3x3 float matrix.
extern "C" void FUN_0055bf78(float* vec, const float* matrix) {
    float x = vec[0];
    float y = vec[1];
    float z = vec[2];
    vec[0] = matrix[0] * x + matrix[1] * y + matrix[2] * z;
    vec[1] = matrix[3] * x + matrix[4] * y + matrix[5] * z;
    vec[2] = matrix[6] * x + matrix[7] * y + matrix[8] * z;
}
