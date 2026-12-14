// armcc: 4.1
// Game functions matched by hand (batch c15i, gs list 14, 2026-12-13) that match only with armcc 4.1.
// List 14 hand matches built with armcc 4.1.

// --- 0x586658: debug dump of Pia connection stats (RTT and packet loss per station)
typedef unsigned int u32;
typedef unsigned char u8;
struct Station586 { int rtt; u32 sentBase; u32 sentNow; u32 lostBase; u32 lostNow; u8 active; char pad[3]; };
struct Obj586 { Station586 stations[11]; int time108; };
extern "C" void FUN_0032c56c(const char* format, ...);  // debug printf
extern "C" const char DAT_00632058[];  // "[Analysis] ------ BEGIN(Pia Connection info, %d.%03d..."
extern "C" const char DAT_006320a4[];  // "[Analysis] ----- END -----"
extern "C" void FUN_00586658(Obj586* self)
{
    FUN_0032c56c(DAT_00632058, self->time108 / 1000, self->time108 % 1000);
    FUN_0032c56c("[Analysis] StationIndex,  RTT,  PacketLoss");
    for (u32 i = 0; i < 11; i++) {  // 11 stations
        Station586* s = &self->stations[i];
        if (s->active) {
            u32 sent = s->sentNow - s->sentBase;
            u32 lost = s->lostNow - s->lostBase;
            float loss;
            if (sent == 0) loss = -1.0f;
            else loss = (float)lost * 100.0f / (float)sent;
            FUN_0032c56c("[Analysis]      0x%02x, %4d,  %6.2f", i, s->rtt, (double)loss);
        }
    }
    FUN_0032c56c(DAT_006320a4);
}
