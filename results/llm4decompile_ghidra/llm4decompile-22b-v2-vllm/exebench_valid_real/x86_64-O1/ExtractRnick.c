int
get_fld(char *fld, const char *str)
{
	int i;

	if (*str == ':')
		str++;
	for (i = 0; *str != '!' && *str != '\0'; i++)
		fld[i] = *str++;
	fld[i] = '\0';
	if (fld[0] > '/')
		return (1);
	return (0);
}
