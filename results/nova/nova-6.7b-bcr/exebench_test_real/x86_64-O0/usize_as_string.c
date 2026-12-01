static char *
func0(unsigned long num, char *buf, size_t *buflen)
{
	char	   *ptr = buf + *buflen;
	size_t		len = 0;

	*ptr = '\0';
	do
	{
		ptr--;
		*ptr = '0' + (num % 10);
		num /= 10;
		len++;
	} while (num!= 0);

	*buflen = len;
	return ptr;
}
