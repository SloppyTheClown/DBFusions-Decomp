/* Not part of zlib. Names of the zlib functions in the copy built with armcc 4.1:
   the game links zlib twice, so each copy needs its own names (addresses in symbols.csv).
   UNPLACED_ = not found in the game: dropped by the linker, or different there. */
#ifndef ZLIB_NAMES_ARMCC41_H
#define ZLIB_NAMES_ARMCC41_H

#define deflateInit2_ deflateInit2__armcc41
#define deflateEnd deflateEnd_armcc41
#define deflateReset deflateReset_armcc41
#define inflateInit_ inflateInit__armcc41
#define inflateInit2_ inflateInit2__armcc41
#define zcalloc zcalloc_armcc41
#define zcfree zcfree_armcc41
#define _tr_init tr_init_armcc41
#define adler32 adler32_armcc41
#define crc32 crc32_armcc41
#define inflateReset inflateReset_armcc41
#define crc32_big crc32_big_armcc41
#define build_tree build_tree_armcc41
#define compress_block compress_block_armcc41
#define deflate_fast deflate_fast_armcc41
#define deflate_slow deflate_slow_armcc41
#define deflate_stored deflate_stored_armcc41
#define fill_window fill_window_armcc41
#define flush_pending flush_pending_armcc41
#define _tr_align tr_align_armcc41
#define _tr_flush_block tr_flush_block_armcc41
#define _tr_stored_block tr_stored_block_armcc41
#define deflate deflate_armcc41
#define inflate inflate_armcc41
#define inflateEnd inflateEnd_armcc41
#define inflate_fast inflate_fast_armcc41
#define inflate_table inflate_table_armcc41
#define scan_tree scan_tree_armcc41
#define send_tree send_tree_armcc41
#define updatewindow updatewindow_armcc41
#define _dist_code dist_code_armcc41
#define _length_code length_code_armcc41
#define z_errmsg z_errmsg_armcc41
#define malloc FUN_002fea10
#define free FUN_00301fac

#define adler32_combine UNPLACED_adler32_combine
#define adler32_combine64 UNPLACED_adler32_combine64
#define compress UNPLACED_compress
#define compress2 UNPLACED_compress2
#define compressBound UNPLACED_compressBound
#define crc32_combine_ UNPLACED_crc32_combine_
#define crc32_combine UNPLACED_crc32_combine
#define crc32_combine64 UNPLACED_crc32_combine64
#define get_crc_table UNPLACED_get_crc_table
#define deflateCopy UNPLACED_deflateCopy
#define deflateInit_ UNPLACED_deflateInit_
#define deflateParams UNPLACED_deflateParams
#define deflatePrime UNPLACED_deflatePrime
#define deflateSetDictionary UNPLACED_deflateSetDictionary
#define deflateSetHeader UNPLACED_deflateSetHeader
#define deflateTune UNPLACED_deflateTune
#define inflateCopy UNPLACED_inflateCopy
#define inflateGetHeader UNPLACED_inflateGetHeader
#define inflateMark UNPLACED_inflateMark
#define inflatePrime UNPLACED_inflatePrime
#define inflateReset2 UNPLACED_inflateReset2
#define inflateSetDictionary UNPLACED_inflateSetDictionary
#define inflateSync UNPLACED_inflateSync
#define inflateSyncPoint UNPLACED_inflateSyncPoint
#define inflateUndermine UNPLACED_inflateUndermine
#define _tr_tally UNPLACED__tr_tally
#define uncompress UNPLACED_uncompress
#define zError UNPLACED_zError
#define zlibCompileFlags UNPLACED_zlibCompileFlags
#define zlibVersion UNPLACED_zlibVersion
#define deflateBound UNPLACED_deflateBound
#define deflate_copyright UNPLACED_deflate_copyright
#define inflate_copyright UNPLACED_inflate_copyright
#define my_version UNPLACED_my_version

#endif
