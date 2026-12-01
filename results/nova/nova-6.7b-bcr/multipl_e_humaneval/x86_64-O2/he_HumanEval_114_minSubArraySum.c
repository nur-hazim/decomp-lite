static u32 func0(const u32 *seq, u32 size)
{
	u32 i, max_so_far, current_max;

	if (size == 0)
		return 0;

	current_max = max_so_far = seq[0];

	for (i = 1; i < size; i++) {
		if (current_max + seq[i] > seq[i])
			current_max = current_max + seq[i];
		else
			current_max = seq[i];

		if (current_max > max_so_far)
			max_so_far = current_max;
	}

	return max_so_far;
}
