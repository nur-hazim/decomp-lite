static struct diff_rename_dst *func0(
		struct diff_rename_dst *dst, size_t dst_nr,
		struct diff_rename_src *src, size_t src_nr)
{
	size_t dst_idx, src_idx;
	size_t dst_score = 0, src_score = 0;

	for (dst_idx = 0; dst_idx < dst_nr; dst_idx++)
		if (dst[dst_idx].pair)
			dst_score += dst[dst_idx].pair->score;

	for (src_idx = 0; src_idx < src_nr; src_idx++)
		if (src[src_idx].pair)
			src_score += src[src_idx].pair->score;

	if (dst_score < src_score)
		return dst;
	else
		return src;
}
