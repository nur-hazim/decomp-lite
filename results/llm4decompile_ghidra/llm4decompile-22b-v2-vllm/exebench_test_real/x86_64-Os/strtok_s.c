char *gettoken(char *s, char delim)
{
  static char *hold;
  char *begin, *end;

  begin = s ? s : hold;
  if (!begin)
    return NULL;

  end = begin;
  while (*end) {
    if (*end == delim) {
      *end = '\0';
      hold = end + 1;
      return begin;
    }
    end++;
  }

  hold = NULL;
  return begin;
}
