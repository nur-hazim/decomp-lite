static bool func0(s64 *array, size_t size)
{
	size_t i;
	s64 sum = 0;

	for (i = 0; i < size; i++) {
		sum += array[i];
		if (sum < 0)
			return false;
	}

	return true;
}
