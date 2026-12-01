static void func0(u32 val, char *str)
{
	int i;

	str[5] = '\0';
	for (i = 4; i >= 0; i--, val >>= 1)
		str[i] = (val & 0x1)? '1' : '0';
}
