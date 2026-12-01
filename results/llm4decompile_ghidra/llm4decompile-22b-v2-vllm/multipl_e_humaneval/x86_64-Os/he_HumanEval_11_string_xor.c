char *
FUN_00101139(char *lhs, char *rhs)
{
 char *result;
 size_t len, idx;

 if (lhs == NULL || rhs == NULL)
  return NULL;

 len = strlen(lhs);
 if (strlen(rhs) < len)
  len = strlen(rhs);

 result = malloc(len + 1);
 if (result == NULL)
  return NULL;

 for (idx = 0; idx != len; idx++)
  result[idx] = lhs[idx] == rhs[idx] ? '0' : '1';
 result[idx] = '\0';

 return result;
}
