// Scene-node calls many game functions make, beside the tree search in
// LibraryCallees.h (failure cluster "callee 0x13CC0C / global 0x6FE9B8",
// 2026-11-26: 20 failed model drafts left these undeclared). Behaviour is
// read from the retail listings; names stay FUN_/DAT_ until the library is
// identified. Matched code written before this header declares its own
// prototypes; new code should include this one instead.
#ifndef UNSORTED_SCENENODECALLS_H
#define UNSORTED_SCENENODECALLS_H

#include "unsorted/LibraryCallees.h"

extern "C" {

// 0x6FE9B8: pointer to the shared table that 0x13CC0C looks names up in
// (passed as its last argument by every caller seen).
extern void* DAT_006fe9b8;

// 0x158EE0: look `nameHash` up in `table` (0x170598: hashed binary or linear
// search of 8-byte {hash, offset} entries); returns the entry, or a static
// empty entry when not found (never 0).
void* FUN_00158ee0(void* table, unsigned int nameHash);

// 0x13CC0C: start the entry called `nameHash` of `table` on `node`:
// FUN_00156410(node, FUN_00158ee0(table, nameHash), node flag bit 1,
// node flag bit 2, arg2, arg3) - flags from the byte at node+0x7B4.
// Callers almost always pass (node, hash, 1, 0, DAT_006fe9b8).
void FUN_0013cc0c(SceneNode* node, unsigned int nameHash, int arg2, int arg3, void* table);

// 0x13CBE0: the same start with an entry the caller already has.
void FUN_0013cbe0(SceneNode* node, void* entry, int arg2, int arg3);

// 0x13C9DC: first direct child of `parent` whose group (+0x64) is `group`;
// 0 when there is none or `group` is -1.
SceneNode* FUN_0013c9dc(SceneNode* parent, int group);

}

#endif
