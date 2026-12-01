int
hex2int(const char *str, int pos, int *val, int *len)
{
	int i;

	*val = 0;
	for (i = 0; i < 8 && pos + i < (int)strlen(str); i++) {
		if (str[pos + i] >= '0' && str[pos + i] <= '9')
			*val = *val * 16 + str[pos + i] - '0';
		else if (str[pos + i] >= 'A' && str[pos + i] <= 'F')
			*val = *val * 16 + str[pos + i] - 'A' + 10;
		else if (str[pos + i] >= 'a' && str[pos + i] <= 'f')
			*val = *val * 16 + str[pos + i] - 'a' + 10;
		else
			break;
	}
	*len = i;
	return (pos + i < (int)strlen(str));
}
