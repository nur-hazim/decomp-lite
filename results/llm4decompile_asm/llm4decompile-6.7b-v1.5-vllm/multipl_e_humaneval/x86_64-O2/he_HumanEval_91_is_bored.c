size_t
count_sentences(const char *text)
{
	size_t		count = 0;
	size_t		i = 0;

	if (text == NULL)
		return 0;

	while (text[i] != '\0')
	{
		if (text[i] == '.' || text[i] == '?' || text[i] == '!')
		{
			i++;
			while (text[i] != '\0' && (text[i] == ' ' || text[i] == '.' || text[i] == '?' || text[i] == '!'))
				i++;
			count++;
		}
		else
			i++;
	}

	return count;
}
