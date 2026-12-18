// Number of slots for ordinary characters.
//
// A character index below CHARACTER_LIMIT is a record of base_param (0 and 1 are the created
// characters); CHARACTER_LIMIT + n is record n of base_param_system. Every list of characters and
// the owned-character array of the save also have this many entries.
//
// The retail game has 0x440 (1088), and only that value builds matching code. A mod build may
// define another one, but then ALL functions that use it have to be rebuilt together.
#ifndef GAME_CHARACTER_LIMIT_H
#define GAME_CHARACTER_LIMIT_H

#ifndef CHARACTER_LIMIT
#define CHARACTER_LIMIT 0x440
#endif

// Index of record n of base_param_system.
#define SYSTEM_CHARACTER(n) (CHARACTER_LIMIT + (n))

#endif
