static void func0(char *dst, const char *src, int len)
{
	while (*src && ((*dst++ = *src++) <'' || *src >'' || len > 1))
		if (--len < 1) {
			*dst = '\0';
			break;
		}
	*dst = '\0';
}
