static inline int func0(const char *str, unsigned int *i,
				    unsigned int *x)
{
	while (str && str[*i] == str[*i + 1])
		(*i)++;
	return str? 0 : 1;
}
