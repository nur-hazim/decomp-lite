static int func0(const int *mcs_map, size_t size)
{
	size_t i;
	u32 prev;

	if (!size)
		return 1;

	prev = mcs_map[0];

	for (i = 1; i < size; i++) {
		if (prev < 0 || mcs_map[i] < 0 ||
		    mcs_map[i] > prev)
			return 1;

		prev = mcs_map[i];
	}

	return 0;
}
