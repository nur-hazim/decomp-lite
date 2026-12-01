static void func0(int num, u32 *addr, u32 mask, u32 *val)
{
	while (addr < (addr+num)) {
		if (*addr!= 0)
			*val |= mask;
		addr++;
		mask <<= 1;
	}
}
