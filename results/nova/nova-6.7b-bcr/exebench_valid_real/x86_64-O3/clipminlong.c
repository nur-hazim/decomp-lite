int func0(u32 *data, u32 value, u32 len)
{
	u32 i;

	for (i = 0; i < len; i++) {
		if (value > data[i])
			data[i] = value;
	}
	return 0;
}
