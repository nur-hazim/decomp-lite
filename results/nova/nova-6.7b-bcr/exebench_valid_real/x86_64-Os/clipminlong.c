static u32 func0(u32 *array, u32 value, u32 max)
{
	u32 i;

	for (i = 0; i < max; i++) {
		if (value <= array[i]) {
			array[i] = value;
			break;
		}
	}

	return i;
}
