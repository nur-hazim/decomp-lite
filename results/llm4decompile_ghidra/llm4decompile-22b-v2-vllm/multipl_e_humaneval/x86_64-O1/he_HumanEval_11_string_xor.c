char *
FUN_00101139(char *lhs, char *rhs)
{
 char *result;
 size_t len, i;

 if (lhs == NULL || rhs == NULL)
  return NULL;

 len = strlen(lhs);
 if (len > strlen(rhs))
  len = strlen(rhs);

 result = malloc(len + 1);
 if (result == NULL)
  return NULL;

 for (i = 0; i < len; i++)
  result[i] = lhs[i] == rhs[i] ? '0' : '1';
 result[i] = '\0';

 return result;
}
