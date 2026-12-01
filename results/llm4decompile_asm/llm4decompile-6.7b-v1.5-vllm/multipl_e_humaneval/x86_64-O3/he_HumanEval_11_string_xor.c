char *sub_1140(char *a1, char *a2)
{
 size_t len;
 char *result;
 size_t i;

 if (a1 == NULL || a2 == NULL)
  return NULL;

 len = strlen(a1);
 if (len > strlen(a2))
  len = strlen(a2);

 result = malloc(len + 1);
 if (result == NULL)
  return NULL;

 for (i = 0; i < len; i++)
  result[i] = a1[i] == a2[i] ? '0' : '1';
 result[len] = '\0';

 return result;
}
