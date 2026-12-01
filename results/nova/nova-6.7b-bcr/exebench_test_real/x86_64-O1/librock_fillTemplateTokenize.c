static const char *func0(const char *buf, int len, int *slen)
{
	const char *cp = buf, *ep = buf + len;
	char *p;
	int n = *slen;

	cp = memchr(cp, '@', n);
	if (!cp)
		goto bad;
	if (cp >= ep)
		goto bad;
	if (n > 1 && cp[1] == '/' && cp[2] == '/') {
		cp = memchr(cp + 2, '\n', n - (ep - cp));
		if (!cp)
			goto bad;
		if (cp == buf || cp[-1]!= '\n')
			goto bad;
		*slen = cp - buf + 1;
		return "author-scriptor";
	}
	cp = memchr(cp + 1, '@', n - (ep - cp));
	if (!cp)
		goto bad;
	*slen = cp + 1 - buf;
	return "author";

bad:
	*slen = ep - buf;
	return "bad-scriptor";
}
