// SPDX-License-Identifier: BSD-2-Clause OR GPL-2.0-only
#include <linux/module.h>
#include "lz4_kernel.h"

#define LZ4_COMPRESS_ONLY
#include "upstream/lz4.c"

int LZ4_compress_fast(const char *source, char *dest, int inputSize,
	int maxOutputSize, int acceleration, void *wrkmem)
{
	BUILD_BUG_ON(sizeof(LZ4_stream_t) != LZ4_MEM_COMPRESS);

	return LZ4_compress_fast_extState(wrkmem, source, dest, inputSize,
		maxOutputSize, acceleration);
}
EXPORT_SYMBOL(LZ4_compress_fast);

int LZ4_compress_default(const char *source, char *dest, int inputSize,
	int maxOutputSize, void *wrkmem)
{
	return LZ4_compress_fast(source, dest, inputSize, maxOutputSize,
		LZ4_ACCELERATION_DEFAULT, wrkmem);
}
EXPORT_SYMBOL(LZ4_compress_default);

int LZ4_compress_destSize(const char *source, char *dest, int *sourceSizePtr,
	int targetDestSize, void *wrkmem)
{
	return LZ4_compress_destSize_extState(wrkmem, source, dest,
		sourceSizePtr, targetDestSize, LZ4_ACCELERATION_DEFAULT);
}
EXPORT_SYMBOL(LZ4_compress_destSize);

EXPORT_SYMBOL(LZ4_loadDict);
EXPORT_SYMBOL(LZ4_saveDict);
EXPORT_SYMBOL(LZ4_compress_fast_continue);

/*-******************************
 *	For backwards compatibility
 ********************************/
int lz4_compress(const unsigned char *src, size_t src_len, unsigned char *dst,
	size_t *dst_len, void *wrkmem)
{
	*dst_len = LZ4_compress_default(src, dst, src_len,
		LZ4_COMPRESSBOUND(src_len), wrkmem);

	/*
	 * Prior lz4_compress will return -1 in case of error
	 * and 0 on success
	 * while new LZ4_compress_fast/default
	 * returns 0 in case of error
	 * and the output length on success
	 */
	if (!*dst_len)
		return -1;
	else
		return 0;
}
EXPORT_SYMBOL(lz4_compress);

MODULE_LICENSE("Dual BSD/GPL");
MODULE_DESCRIPTION("LZ4 compressor");
