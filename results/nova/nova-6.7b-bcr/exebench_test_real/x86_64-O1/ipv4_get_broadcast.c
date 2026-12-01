static int func0(u64 mask, u64 bits, u64 *res)
{
	u64 tmp = (mask & bits) | (~mask & ~bits);

	*res = tmp;

	return 0;
}
