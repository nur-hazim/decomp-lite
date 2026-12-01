int
hexstr2int(const char *str, int len, int *ok)
{
	int i;
	int result;
	int valid;
	int c;

	result = 0;
	valid = 1;
	for (i = 0; i < len; i++) {
		c = str[i];
		if ('0' <= c && c <= '9') {
			c -= '0';
		} else if ('a' <= c && c <= 'f') {
			c = c - 'a' + 10;
		} else if ('A' <= c && c <= 'F') {
			c = c - 'A' + 10;
		} else {
			valid = 0;
			break;
		}
		result = (result << 4) + c;
	}
	if (ok != NULL) {
		*ok = valid;
	}
	return result;
}
