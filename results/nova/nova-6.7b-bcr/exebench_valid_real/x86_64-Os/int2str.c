static char *func0(unsigned int u, char *s, int c)
{
	unsigned int i = 0;
	static const char digits[] = "0123456789abcdefghijklmnopqrstuvwxyz";
	char buf[32], *h = buf + sizeof buf;

	if (c > 32 || c < 2)
		s[0] = '\0';
	else {
		while (u > 0) {
			*--h = digits[u % c];
			u /= c;
		}
		while (h < buf + sizeof buf)
			*s++ = *h++;
		*s = '\0';
	}
	return s;
}
