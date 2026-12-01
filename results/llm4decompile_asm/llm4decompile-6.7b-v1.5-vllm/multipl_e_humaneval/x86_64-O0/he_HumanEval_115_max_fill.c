u32 sub_10f9(struct vpdma_data *vpdma, struct vpdma_sg_entry sg,
		    u32 sg_size)
{
	u32 i, j, k, count = 0;

	for (i = 0; i < sg.num_sg; i++) {
		struct vpdma_sg_entry sg_entry = sg.sg[i];
		u32 sg_count = 0;

		for (j = 0; j < sg_entry.size; j++)
			if (sg_entry.data[j] == 1)
				sg_count++;

		if (sg_count > 0)
			count += (sg_count + sg_size - 1) / sg_size;
	}

	return count;
}
