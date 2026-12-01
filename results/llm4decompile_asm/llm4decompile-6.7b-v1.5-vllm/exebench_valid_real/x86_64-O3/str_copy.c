int
smb_strcpy(char *dst, const char *src)
{
	int len = 0;

	while ((*dst++ = *src++)) {
		len++;
		if (*src == '\0')
			break;
	}
	return len;
}
