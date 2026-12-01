u32 sub_10f9(struct vpdma_data *vpdma, struct vpdma_desc *desc)
{
	u32 i, sum = 0;

	for (i = 0; i < desc->size; i += 2)
		if (vpdma->data[i] & 1)
			sum += vpdma->data[i];

	return sum;
}
