// armcc: 4.1
// 0x2ABF90. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work8/lead/matched_1020/003D2634.cpp (ALBW 0x003D2634), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
namespace nn { namespace dbm { namespace RomPathTool {
struct RomEntryName { int length; const unsigned short* name; };
class PathParser {
public:
  int FUN_002abf90(RomEntryName* out);
private:
  const unsigned short* mStart;
  const unsigned short* mEnd;
  const unsigned short* mCur;
  bool mDone;
};
int PathParser::FUN_002abf90(RomEntryName* out) {
  out->length = mEnd - mStart;
  out->name = mStart;
  mStart = mCur;
  unsigned len = 0;
  for (;;) {
    unsigned short c = mStart[len];
    if (c == '/') {
      if (len >= 0x100) return 0xE0E046C8;
      mEnd = mStart + len;
      mCur = mEnd + 1;
      while (*mCur == '/') mCur++;
      if (*mCur == 0) mDone = true;
      break;
    }
    if (c == 0) {
      mDone = true;
      mEnd = mCur = mStart + len;
      break;
    }
    len++;
  }
  return 0;
}
}}}
