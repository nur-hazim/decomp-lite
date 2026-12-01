static u32 func0(const u32 *seq, u32 size)
{
	u32 i, max_so_far, max_ending_here;

	if (size == 0)
		return 0;

	max_so_far = max_ending_here = seq[0];

	for (i = 1; i < size; i++) {
		max_ending_here = (max_ending_here > 0)?
			(max_ending_here + seq[i]) : seq[i];
		max_so_far = (max_ending_here > max_so_far)?
			max_ending_here : max_so_far;
	}

	return max_so_far;
}
