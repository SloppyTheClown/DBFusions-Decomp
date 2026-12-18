/* Not part of zlib. Names of the zlib functions in the copy built with armcc 5.04:
   the game links zlib twice, so each copy needs its own names (addresses in symbols.csv).
   UNPLACED_ = not found in the game: dropped by the linker, or different there. */
#ifndef ZLIB_NAMES_ARMCC504_H
#define ZLIB_NAMES_ARMCC504_H

#define inflateEnd inflateEnd_armcc504
#define inflateInit2_ inflateInit2__armcc504
#define inflateInit_ inflateInit__armcc504
#define uncompress uncompress_armcc504
#define adler32 adler32_armcc504
#define inflateReset2 inflateReset2_armcc504
#define updatewindow updatewindow_armcc504
#define zcalloc zcalloc_armcc504
#define zcfree zcfree_armcc504
#define _tr_align tr_align_armcc504
#define _tr_flush_block tr_flush_block_armcc504
#define _tr_init tr_init_armcc504
#define build_tree build_tree_armcc504
#define compress_block compress_block_armcc504
#define deflateBound deflateBound_armcc504
#define deflateEnd deflateEnd_armcc504
#define deflateInit2_ deflateInit2__armcc504
#define deflateReset deflateReset_armcc504
#define deflate_fast deflate_fast_armcc504
#define deflate_slow deflate_slow_armcc504
#define deflate_stored deflate_stored_armcc504
#define flush_pending flush_pending_armcc504
#define send_tree send_tree_armcc504
#define _dist_code dist_code_armcc504
#define _length_code length_code_armcc504
#define z_errmsg z_errmsg_armcc504
#define malloc FUN_002fea10
#define free FUN_00301fac

#define adler32_combine UNPLACED_adler32_combine
#define adler32_combine64 UNPLACED_adler32_combine64
#define compress UNPLACED_compress
#define compress2 UNPLACED_compress2
#define compressBound UNPLACED_compressBound
#define crc32_big UNPLACED_crc32_big
#define crc32_combine_ UNPLACED_crc32_combine_
#define crc32 FUN_001858a8 /* in the game, but not the same bytes yet: body left out */
#define crc32_combine UNPLACED_crc32_combine
#define crc32_combine64 UNPLACED_crc32_combine64
#define get_crc_table UNPLACED_get_crc_table
#define fill_window FUN_005bea68 /* in the game, but not the same bytes yet: body left out */
#define deflate UNPLACED_deflate
#define deflateCopy UNPLACED_deflateCopy
#define deflateInit_ UNPLACED_deflateInit_
#define deflateParams UNPLACED_deflateParams
#define deflatePrime UNPLACED_deflatePrime
#define deflateSetDictionary UNPLACED_deflateSetDictionary
#define deflateSetHeader UNPLACED_deflateSetHeader
#define deflateTune UNPLACED_deflateTune
#define inflate_fast UNPLACED_inflate_fast
#define inflate FUN_00174d4c /* in the game, but not the same bytes yet: body left out */
#define inflateCopy UNPLACED_inflateCopy
#define inflateGetHeader UNPLACED_inflateGetHeader
#define inflateMark UNPLACED_inflateMark
#define inflatePrime UNPLACED_inflatePrime
#define inflateReset UNPLACED_inflateReset
#define inflateSetDictionary UNPLACED_inflateSetDictionary
#define inflateSync UNPLACED_inflateSync
#define inflateSyncPoint UNPLACED_inflateSyncPoint
#define inflateUndermine UNPLACED_inflateUndermine
#define inflate_table UNPLACED_inflate_table
#define _tr_stored_block FUN_005a4930 /* in the game, but not the same bytes yet: body left out */
#define _tr_tally UNPLACED__tr_tally
#define zError UNPLACED_zError
#define zlibCompileFlags UNPLACED_zlibCompileFlags
#define zlibVersion UNPLACED_zlibVersion
#define deflate_copyright UNPLACED_deflate_copyright
#define inflate_copyright UNPLACED_inflate_copyright
#define my_version UNPLACED_my_version

#define OTHER_FILL_WINDOW
#define OTHER_TR_STORED_BLOCK
#define OTHER_INFLATE

#endif
