// Same code as FUN_0055a6a8 (src/unsorted/functions/0055/FUN_0055a6a8.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x55C778: eases from `from` to `to` with FUN_001351a0 (a sine-like curve)
// of progress * pi/2.
extern "C" float FUN_001351a0(float angle);
extern "C" float FUN_0055c778(float from, float to, float progress)
{
    // Pool words 0x3FC90FDB = pi / 2 and 0x4222F983 = 128 / pi (radians to
    // the 256-steps-per-turn angle units FUN_001351a0 takes).
    float eased = FUN_001351a0(progress * 1.5707963705062866f * 40.7436637878418f);
    from += (to - from) * eased;
    return from;
}
