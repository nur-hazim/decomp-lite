size_t
count_sentences (const char *text)
{
  size_t count = 0;
  size_t i = 0;

  if (!text)
    return 0;

  while (text[i])
    {

      while (text[i] && ((text[i]) == ' ' || (text[i]) == '\t' || (text[i]) == '\n' || (text[i]) == '\r'))
        i++;

      if (!text[i])
        break;


      if (text[i] == 'I' &&
          (!text[i + 1] || !(((text[i + 1]) >= 'a' && (text[i + 1]) <= 'z') || ((text[i + 1]) >= 'A' && (text[i + 1]) <= 'Z'))))
        count++;


      while (text[i] && text[i] != '.' && text[i] != '?' && text[i] != '!')
        i++;

      if (text[i])
        i++;
    }

  return count;
}
