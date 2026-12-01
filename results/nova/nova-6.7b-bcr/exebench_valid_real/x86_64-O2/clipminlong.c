int func0(u32 *data, u32 value, u32 count)
{
	u32 i;

	for (i = 0; i < count; i++) {
		if (value > data[i])
			data[i] = value;
	}
	return 0;
}
