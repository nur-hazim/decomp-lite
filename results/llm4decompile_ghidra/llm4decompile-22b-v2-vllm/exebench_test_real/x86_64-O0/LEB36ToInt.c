void
FUN_0010116e(char *name, u_long *val)
{
	u_long v;
	char *p;
	int i;

	v = 0;
	for (i = 1, p = name; *p != '\0'; i++, p++) {
		v += i * (*p >= 'A' ? *p - 'A' + 10 : *p & 0xf);
	}
	*val = v;
}
