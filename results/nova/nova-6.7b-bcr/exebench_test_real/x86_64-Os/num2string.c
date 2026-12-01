static char *
func0(long n, int width, int *decpt, char *s)
{
	u_long m;
	char *p;
	int digit;

	p = s;
	if (n < 0) {
		m = -n;
	} else {
		m = n;
	}
	*decpt = 0;
	s++;
	do {
		digit = m % 10;
		m /= 10;
		*s = digit + '0';
		s++;
		if (m == 0 && width > 0) {
			while (--width > 0) {
				*s ='';
				s++;
			}
		}
	} while (m!= 0 || width--!= 0);
	if (n < 0)
		*--p = '-';
	else if (n > 0)
		*--p = '+';
	return (p);
}
