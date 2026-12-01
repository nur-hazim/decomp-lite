u32 sub_10f9(struct vpdma_data *vpdma, struct dma_debug_entry entry)
{
	u32 i, sum = 0;

	for (i = 1; i < entry.size; i += 2)
		if (!(vpdma->debug_buffer[i] & 1))
			sum += vpdma->debug_buffer[i];

	return sum;
}
