static void func0(char *p, int i, int *need_quotes)
{
	if ((p[i] >= 'a' && p[i] <= 'z') || (p[i] >= '0' && p[i] <= '9')) {
		if (*need_quotes == 1) {
			if (p[i] >= 'A' && p[i] <= 'Z') {
				p[i] += 0x20;
				*need_quotes = 0;
			}
		}
	} else {
		if (*need_quotes == 1) {
			*need_quotes = 0;
		} else {
			*need_quotes = 1;
		}
	}
}
