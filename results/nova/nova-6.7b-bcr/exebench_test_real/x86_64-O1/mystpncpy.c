static void func0(char *dest, const char *src, int maxlen)
{
	int i;
	for (i = 0; i < maxlen && src[i]; i++)
		dest[i] = src[i];
	dest[i] = '\0';
}
