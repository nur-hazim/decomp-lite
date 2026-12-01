static void func0(char *str, int val)
{
	int i, v;

	for (i = 7, v = 1; i >= 0; i--, v <<= 1)
		str[i] = (val & v)? '1' : '0';

	str[8] ='';
	str[9] = '\0';
}
