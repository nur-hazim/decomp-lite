static int func0(u32 val, u8 *key)
{
	key[0] = (val >> 24) & 0xff;
	key[1] = (val >> 16) & 0xff;
	key[2] = (val >> 8) & 0xff;
	key[3] = val & 0xff;

	return 0;
}
