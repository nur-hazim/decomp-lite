static void func0(const char *p1, const char *p2, const char *p3,
			  char *out)
{
	const char *p;

	p = p1;
	out[0] = *p++;
	while (*p) {
		switch (*p) {
		case 'O':
		case 'I':
		case 'A':
			out[1] = *p2++;
			goto out;
		case 'U':
			out[1] = *p2++;
			
		default:
			p++;
		}
	}
out:
	out[2] = *p3++;
	out[3] = *p3;
}
