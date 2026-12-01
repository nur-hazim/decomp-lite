char *
remove_extra_spaces (const char *string)
{
  char *new_string;
  char real_string[128];
  int i, j, k, len;

  if (!string)
    return NULL;

  len = strlen (string);
  i = 0;
  j = 0;
  while (i < len)
    {
      while (i < len && string[i] == ' ')
        i++;
      if (i >= len)
        break;
      k = i;
      while (i < len && string[i] != ' ')
        i++;
      if (FUN_00101179 (i - k))
        {
          if (j > 0)
            real_string[j++] = ' ';
          while (k < i)
            real_string[j++] = string[k++];
        }
    }
  real_string[j] = '\0';

  new_string = (char *) malloc ((j + 1) * sizeof (char));
  if (!new_string)
    return NULL;
  memcpy (new_string, real_string, (j + 1) * sizeof (char));

  return new_string;
}
