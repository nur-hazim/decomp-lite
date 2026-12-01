int
hexstr2int(const char *str, int len, int *ok)
{
	int i, c, v, rv = 0;
	int isok = 1;

	for (i = 0; i < len; i++) {
		c = str[i];
		if (c >= '0' && c <= '9')
			v = c - '0';
		else if (c >= 'a' && c <= 'f')
			v = c - 'a' + 10;
		else if (c >= 'A' && c <= 'F')
			v = c - 'A' + 10;
		else {
			isok = 0;
			break;
		}
		rv = (rv << 4) + v;
	}
	if (ok != NULL)
		*ok = isok;
	return rv;
}
