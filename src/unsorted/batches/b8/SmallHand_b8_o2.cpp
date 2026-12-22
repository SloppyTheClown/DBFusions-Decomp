// Hand-matched small function (batch 8) that only matches at -O2: at the default
// -O3 -Otime armcc unrolls the 4-character loop, which retail does not.
#pragma O2

// 0x5990D0: true when the first (up to) 4 characters are identifier characters:
// digits, letters or '_'; a NUL ends the check early.
// matches only with a pragma: #pragma O2
extern "C" bool FUN_005990d0(const signed char* s) {
    for (int i = 0; i < 4; i++, s++) {
        signed char c = *s;
        if (!c) break;
        if (!((unsigned)(c - '0') <= 9 || (unsigned)(c - 'A') <= 25 || (unsigned)(c - 'a') <= 25 || c == '_')) return false;
    }
    return true;
}
