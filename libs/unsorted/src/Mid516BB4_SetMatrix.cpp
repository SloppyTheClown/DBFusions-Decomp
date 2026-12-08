// armcc: 4.1
// Mid516BB4::SetMatrix (see include/unsorted/Node51BED4.h). In its own file: retail calls
// it out of line from SetParent 0x516AD8 and the dtor 0x516C7C, and in the same file armcc
// inlines it.
#include "unsorted/Node51BED4.h"

// 0x516AF4
void Mid516BB4::SetMatrix(Mtx34f* matrix) {
    if (matrix != 0) {
        matrix_450 = matrix;
        matrix_is_own_44c = 0;
        unknown_44d = 0;
    } else {
        Mtx34f* own = &own_matrix_454;
        matrix_450 = own;
        own->SetIdentity();
        matrix_is_own_44c = 1;
        unknown_44d = 1;
    }
}
