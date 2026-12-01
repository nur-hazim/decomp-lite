char *
FUN_00101119 (long long value)
{
  char *result;
  long long v;
  int i, length;

  v = value;
  if (v == 0)
    {
      result = malloc (6);
      if (result == NULL)
        return NULL;
      result[0] = 'd';
      result[1] = 'b';
      result[2] = '0';
      result[3] = 'd';
      result[4] = 'b';
      result[5] = '\0';
      return result;
    }

  for (length = 0; v > 0; length++)
    v /= 2;

  result = malloc (length + 6);
  if (result == NULL)
    return NULL;

  result[0] = 'd';
  result[1] = 'b';
  for (i = 0; i <= length - 1; i++)
    {
      result[length - i + 1] = (value % 2) + '0';
      value /= 2;
    }
  result[length + 2] = 'd';
  result[length + 3] = 'b';
  result[length + 4] = '\0';

  return result;
}
