size_t
count_sentences (const char *text)
{
  size_t i, n_sentences;

  if (text == NULL)
    return 0;

  for (i = 0, n_sentences = 0; text[i] != '\0'; i++)
    {
      if (text[i] == '.' || text[i] == '?' || text[i] == '!')
        {
          n_sentences++;



          if (text[i + 1] != '\0' && (text[i + 1] >= 'A' && text[i + 1] <= 'Z') ||
              (text[i + 1] >= 'a' && text[i + 1] <= 'z'))
            continue;
        }

      while (text[i] != '\0' && text[i] != '.' && text[i] != '?' && text[i] != '!')
        i++;
    }

  return n_sentences;
}
