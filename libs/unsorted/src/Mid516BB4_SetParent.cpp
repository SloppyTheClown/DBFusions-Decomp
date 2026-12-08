// armcc: 4.1
// Mid516BB4::SetParent, vtable +8 (see include/unsorted/Node51BED4.h). In its own file:
// retail calls SetMatrix out of line here, and in the same file armcc inlines it.
#include "unsorted/Node51BED4.h"

// 0x516AD8
void Mid516BB4::SetParent(NodeParent* parent) {
    parent_14 = parent;
    if (parent != 0) {
        SetMatrix(parent->matrix_b4);
    } else {
        SetMatrix(0);
    }
}
