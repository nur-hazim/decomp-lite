int
FUN_00101119(char *arg, u_char *mac)
{
	int i, j;
	char c;

	for (i = 0; i < 4; i++)
		mac[i] = 0;

	for (i = 0; (c = *arg) != '\0'; i++, arg++) {
		if ('0' <= c && c <= '9')
			j = c - '0';
		else if ('a' <= c && c <= 'f')
			j = c - 'a' + 10;
		else if ('A' <= c && c <= 'F')
			j = c - 'A' + 10;
		else if (strchr(":. -", c))
			continue;
		else
			return (0);

		if (i < 32) {
			mac[i / 8] <<= 4;
			mac[i / 8] += j;
		}
	}

	return (i == 32);
}
