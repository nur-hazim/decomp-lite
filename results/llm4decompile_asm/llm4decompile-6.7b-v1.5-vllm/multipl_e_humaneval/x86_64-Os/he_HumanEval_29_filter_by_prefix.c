struct string_list sub_1159(struct string_list list, char *s)
{
 size_t i, j, n;
 struct string_list result;

 if (s == NULL) {
  result.list = NULL;
  result.n = 0;
  return result;
 }

 n = 0;
 for (i = 0; i < list.n; i++)
  if (list.list[i] != NULL && strncmp(list.list[i], s, strlen(s)) == 0)
   n++;

 if (n == 0) {
  result.list = NULL;
  result.n = 0;
  return result;
 }

 result.list = malloc(n * sizeof(char *));
 if (result.list == NULL) {
  result.n = 0;
  return result;
 }

 j = 0;
 for (i = 0; i < list.n; i++)
  if (list.list[i] != NULL && strncmp(list.list[i], s, strlen(s)) == 0)
   result.list[j++] = list.list[i];

 result.n = n;
 return result;
}
