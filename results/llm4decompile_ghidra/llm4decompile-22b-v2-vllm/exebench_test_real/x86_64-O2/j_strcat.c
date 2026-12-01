void
STRCPY(char *s, const char *t)
{
	if (t) {
		while (*t)
			*s++ = *t++;
		*s = '\0';
	}
}
