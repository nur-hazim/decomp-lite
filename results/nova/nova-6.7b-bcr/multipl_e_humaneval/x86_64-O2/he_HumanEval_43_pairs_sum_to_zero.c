static int func0(u8 *data, u8 length)
{
	u8 sum = 0;
	u8 *end = data + length;

	while (data < end)
		sum += *data++;

	if (sum)
		return 1;

	return 0;
}
