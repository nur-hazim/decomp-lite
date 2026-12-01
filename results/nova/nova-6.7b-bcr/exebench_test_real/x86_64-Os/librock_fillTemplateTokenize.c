static const char *func0(const char *buf, int len, int *plen)
{
	const char *p = buf, *q;
	int l = *plen;

	q = memchr(p, '@', l);
	if (q) {
		if (q < p + l) {
			*plen = q - p;
			return "550 Access denied.";
		}
		l = q - p;
	}

	if (l < 2 || p[1]!= '/' || p[2]!= '/')
		return "501 Syntax error in parameters or arguments.";
	p += 2;
	l -= 2;

	q = memchr(p, '\n', l);
	if (q) {
		if (p == buf || *(q - 1)!= '\n')
			*plen = q - p + 1;
		q = memchr(p + 1, '@', l);
		if (q)
			*plen = q - p;
		else
			return "550 Access denied.";
	}

	return "215 UNIX Type: LPD";
}
