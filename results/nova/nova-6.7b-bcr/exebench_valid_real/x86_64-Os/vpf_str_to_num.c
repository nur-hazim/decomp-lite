static const char *func0(const char *str, int *num)
{
	int i = 0;

	while (*str && *str >= '0' && *str <= '9')
		i = i * 10 + *(str++) - '0';
	*num = i;
	return str;
}
