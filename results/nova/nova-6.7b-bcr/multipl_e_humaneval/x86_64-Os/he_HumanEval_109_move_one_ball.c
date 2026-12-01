static bool func0(u32 *array, size_t size)
{
	u32 i, count = 0;

	for (i = 0; i < size; i++) {
		if (array[i] > array[(i + 1) % size])
			count++;
	}

	return count <= 1;
}
