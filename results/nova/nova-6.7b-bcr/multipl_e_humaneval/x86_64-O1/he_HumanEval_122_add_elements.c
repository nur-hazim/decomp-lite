static u32 func0(u32 *data, u32 size, u32 max_entries)
{
	u32 i, sum = 0;

	for (i = 0; i < max_entries; i++) {
		if (i == size)
			break;
		sum += data[i];
		if (sum > 198) {
			sum -= data[i];
			break;
		}
	}
	return sum;
}
