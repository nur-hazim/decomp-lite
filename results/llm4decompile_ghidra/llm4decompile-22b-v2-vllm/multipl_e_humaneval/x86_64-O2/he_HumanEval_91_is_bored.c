size_t
count_sentences (const char *text)
{
  size_t i, n_sentences;

  if (text == NULL)
    return 0;

  i = n_sentences = 0;
  while (text[i] != '\0')
    {
      if (text[i] == '.' || text[i] == '?' || text[i] == '!')
        n_sentences++;

      if (text[i] == 'I' && (text[i + 1] == '\0' || text[i + 1] == ' ' ||
                             text[i + 1] == '\t' || text[i + 1] == '\n' ||
                             text[i + 1] == '\r'))
        n_sentences++;

      while (text[i] != '\0' && text[i] != '.' && text[i] != '?' &&
             text[i] != '!')
        i++;

      if (text[i] != '\0')
        i++;
    }

  return n_sentences;
}
