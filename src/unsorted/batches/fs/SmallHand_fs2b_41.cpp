// armcc: 4.1
// FusionStudio-cited batch fs2b (library zone, armcc 4.1); names pending review
// fs2b: armcc 4.1 matches of list_fs2b
typedef unsigned int u32;

// GSP command-ring header word (shared memory): four 8-bit fields.
struct RingHeader151060 {
    u32 index : 8;   // current command slot
    u32 count : 8;   // queued commands
    u32 status : 8;
    u32 error : 8;
};
union RingHeaderWord151060 {
    u32 raw;
    RingHeader151060 bits;
};

struct GspQueue151060 {
    u32* ring; // +0: header word of the active command ring
};

// --- 0x151060: set the command ring and reset its header (FusionStudio: GspGpu_SetCommandRingAddress, pending review)
extern "C" void FUN_00151060(GspQueue151060* queue, u32* ring)
{
    queue->ring = ring;
    RingHeaderWord151060 header;
    do {
        header.raw = __ldrex(queue->ring);
        if (header.bits.index >= 15)
            header.bits.index = 0;
        header.bits.count = 0;
        header.bits.status = 0;
        header.bits.error = 0;
    } while (__strex(header.raw, queue->ring) != 0);
}
