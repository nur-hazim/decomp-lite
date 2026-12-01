void
STRCPY(char *s, const char *t)
{
	while (*t)
		*s++ = *t++;
	*s = '\0';
}
