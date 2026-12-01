int
parse_mac(const char *str, uint8_t *mac)
{
	int i;
	char c;

	mac[0] = mac[1] = 0;
	for (i = 0; (c = *str++); i++) {
		if (c >= '0' && c <= '9')
			c -= '0';
		else if (c >= 'a' && c <= 'f')
			c = c - 'a' + 10;
		else if (c >= 'A' && c <= 'F')
			c = c - 'A' + 10;
		else if (strchr(":. -", c))
			continue;
		else
			return 0;

		if (i < 32)
			mac[i / 8] = (mac[i / 8] << 4) + c;
	}

	return i == 32;
}
