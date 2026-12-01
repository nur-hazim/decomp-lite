static u32 func0(u32 *p, u32 size)
{
	u32 sum = 0;
	u32 i;

	if (size == 0)
		return 0;

	for (i = 1; i < size; i++) {
		sum += p[i];
		if (sum < p[i])
			sum = p[i];
	}
	return sum;
}
