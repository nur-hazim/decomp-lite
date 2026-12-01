int64
ts_intarray_min(int64 *array, int64 length)
{
	int64 i;
	int64 min = array[0];

	for (i = 1; i < length; i++)
	{
		if (array[i] < min)
			min = array[i];
	}

	return min;
}
