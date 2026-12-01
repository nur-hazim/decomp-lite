char *
FUN_00101140 (const char *pszString)
{
  size_t iLen;
  char *pszNew;
  size_t iNewLen;
  size_t i;

  if (pszString == NULL)
    return NULL;

  iLen = strlen (pszString);
  pszNew = malloc (iLen + 1);
  if (pszNew == NULL)
    return NULL;

  iNewLen = 0;
  for (i = 0; i < iLen; i++)
    {
      if (pszString[i] != 'A' && pszString[i] != 'C' &&
          pszString[i] != 'G' && pszString[i] != 'T' &&
          pszString[i] != 'N')
        {
          pszNew[iNewLen] = pszString[i];
          iNewLen++;
        }
    }
  pszNew[iNewLen] = '\0';

  return pszNew;
}
