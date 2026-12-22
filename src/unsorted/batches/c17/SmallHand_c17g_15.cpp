// armcc: 4.1
// nn::nex: finish a packet header and send its payload through the allocator's buffer. Two identical copies.
typedef unsigned char u8;
typedef unsigned int u32;
typedef unsigned long long u64;

struct Allocator {
    virtual void unkV00();
    virtual void Free(void* memory);
};

struct Packet {
    u32 unk0[5];
    __packed u64 id;
};

struct PacketHeader {
    u64 id;
    int unk8;
    u32 flags;
};

// Decodes the payload of a packet.
struct PayloadReader {
    char unk0[0x14];
    u32 data;
    u32 size;
    char unk1c[0x24];
    PayloadReader(void* context, void* owner, Packet* packet, int unused);
    ~PayloadReader();
    int Failed();
    u32 GetSize() const;
    u32 GetData() const;
};

struct SendBuffer {
    char unk0[0x50];
    SendBuffer(Packet* packet, int one, int alsoOne);
};

struct Sender {
    char unk0[0x24];
    Sender(void* context, void* owner, SendBuffer* buffer, int one, void* data, u32 size);
    ~Sender();
    void Send();
};

extern "C" {
Packet* FUN_00598970(void* message);
PacketHeader* FUN_00598944(void* message);
void FUN_005783ac(PacketHeader* header);                  // reset
u32 FUN_005991d0(Packet* packet);                         // session key
void FUN_005783c8(PacketHeader* header, const u32& key);  // set the key
void* FUN_00577e3c();                                     // current context
int FUN_0057ab24(void** copy, u32* copySize, u32 data, u32 size);
Allocator** FUN_00572854();
}

extern "C" void FUN_005764fc(void* owner, void* message) {
    Packet* packet = FUN_00598970(message);
    PacketHeader* header = FUN_00598944(message);
    FUN_005783ac(header);
    header->flags |= 1;
    {
        u32 key = FUN_005991d0(packet);
        FUN_005783c8(header, key);
    }
    header->id = packet->id;

    PayloadReader reader(FUN_00577e3c(), owner, packet, 0);
    if (!reader.Failed()) {
        void* copy = 0;
        {
            u32 copySize = 0;
            if (FUN_0057ab24(&copy, &copySize, reader.GetData(), reader.GetSize())) {
                SendBuffer buffer(packet, 1, 1);
                Sender sender(FUN_00577e3c(), owner, &buffer, 1, copy, copySize);
                sender.Send();
            }
        }
        if (copy != 0) {
            Allocator** holder = FUN_00572854();
            Allocator* allocator = *holder;
            void* memory = copy;
            allocator->Free(memory);
            __schedule_barrier();
        }
    }
}

extern "C" void FUN_0057663c(void* owner, void* message) {
    Packet* packet = FUN_00598970(message);
    PacketHeader* header = FUN_00598944(message);
    FUN_005783ac(header);
    header->flags |= 1;
    {
        u32 key = FUN_005991d0(packet);
        FUN_005783c8(header, key);
    }
    header->id = packet->id;

    PayloadReader reader(FUN_00577e3c(), owner, packet, 0);
    if (!reader.Failed()) {
        void* copy = 0;
        {
            u32 copySize = 0;
            if (FUN_0057ab24(&copy, &copySize, reader.GetData(), reader.GetSize())) {
                SendBuffer buffer(packet, 1, 1);
                Sender sender(FUN_00577e3c(), owner, &buffer, 1, copy, copySize);
                sender.Send();
            }
        }
        if (copy != 0) {
            Allocator** holder = FUN_00572854();
            Allocator* allocator = *holder;
            void* memory = copy;
            allocator->Free(memory);
            __schedule_barrier();
        }
    }
}
