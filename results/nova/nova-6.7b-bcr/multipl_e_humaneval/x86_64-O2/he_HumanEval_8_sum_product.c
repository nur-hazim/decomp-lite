static u32 func0(const u32 *p, u32 n)
{
	u32 sum = 0;
	u32 product = 1;

	while (n--) {
		sum += *p;
		product *= *p++;
	}

	return product + sum;
}
