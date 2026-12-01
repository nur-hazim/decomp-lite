int func0(char *str, int len, int *error)
{
	int result = 0;
	int i;

	for (i = 0; i < len; i++) {
		if (str[i] >= '0' && str[i] <= '9')
			result = result * 16 + (str[i] - '0');
		else if (str[i] >= 'A' && str[i] <= 'F')
			result = result * 16 + 10 + (str[i] - 'A');
		else if (str[i] >= 'a' && str[i] <= 'f')
			result = result * 16 + 10 + (str[i] - 'a');
		else {
			result = 0;
			break;
		}
	}

	if (error)
		*error = (result == 0);

	return result;
}
