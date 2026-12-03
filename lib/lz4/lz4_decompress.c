// SPDX-License-Identifier: BSD-2-Clause OR GPL-2.0-only
#ifndef STATIC
#include <linux/module.h>
#else
/* unlz4 only uses the bounded, independent block decoder. */
#define LZ4_PREBOOT
#endif
#include "lz4_kernel.h"

#define LZ4_DECOMPRESS_ONLY
#include "upstream/lz4.c"

#ifndef STATIC
EXPORT_SYMBOL(LZ4_decompress_safe);
EXPORT_SYMBOL(LZ4_decompress_safe_partial);
EXPORT_SYMBOL(LZ4_decompress_fast);
EXPORT_SYMBOL(LZ4_setStreamDecode);
EXPORT_SYMBOL(LZ4_decompress_safe_continue);
EXPORT_SYMBOL(LZ4_decompress_fast_continue);
EXPORT_SYMBOL(LZ4_decompress_safe_usingDict);
EXPORT_SYMBOL(LZ4_decompress_fast_usingDict);

/*-******************************
 *	For backwards compatibility
 ********************************/
int lz4_decompress_unknownoutputsize(const unsigned char *src,
	size_t src_len, unsigned char *dest, size_t *dest_len)
{
	*dest_len = LZ4_decompress_safe(src, dest, src_len, *dest_len);

	/*
	 * Prior lz4_decompress_unknownoutputsize will return
	 * 0 for success and a negative result for error
	 * new LZ4_decompress_safe returns
	 * - the length of data read on success
	 * - and also a negative result on error
	 */
	if ((int)*dest_len < 0)
		return -1;
	else
		return 0;
}
EXPORT_SYMBOL(lz4_decompress_unknownoutputsize);

int lz4_decompress(const unsigned char *src, size_t *src_len,
	unsigned char *dest, size_t actual_dest_len)
{
	*src_len = LZ4_decompress_fast(src, dest, actual_dest_len);

	if ((int)*src_len < 0)
		return -1;
	else
		return 0;
}
EXPORT_SYMBOL(lz4_decompress);

MODULE_LICENSE("Dual BSD/GPL");
MODULE_DESCRIPTION("LZ4 decompressor");
#endif
