// 0x544EBC: walks list `list` (links at +0x1F8 + list*4) from the node,
// stopping at the first node with bit 0 of +0x1A4 set. The result is not
// used, as in retail. The number of lists (2) is a guess.
// Names are placeholders.

struct Node_544ebc {
    unsigned char unknown000[0x1a4];
    unsigned char flags1A4;           // +0x1A4
    unsigned char unknown1A5[0x53];
    Node_544ebc* links[2];            // +0x1F8, indexed by list
};

extern "C" void FUN_00544ebc(Node_544ebc* node, int list, int skipUnflagged) {
    Node_544ebc* it = node->links[list];
    if (skipUnflagged != 0) {
        while (it != 0 && (it->flags1A4 & 1) == 0) {
            it = it->links[list];
        }
    }
}
