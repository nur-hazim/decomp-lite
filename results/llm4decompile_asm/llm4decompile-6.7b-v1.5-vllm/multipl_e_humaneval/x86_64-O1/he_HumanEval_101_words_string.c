struct string_list sub_1139(char *s) {
 struct string_list ret;
 int i, j, k;

 if (s == NULL) {
  ret.count = 0;
  ret.list = NULL;
  return ret;
 }

 ret.count = 0;
 for (i = 0; s[i] != '\0'; i++) {
  if (s[i] == ' ' || s[i] == ',')
   continue;
  if (ret.count == 0)
   ret.count++;
 }

 if (ret.count == 0) {
  ret.list = NULL;
  return ret;
 }

 ret.list = malloc(ret.count * sizeof(char *));
 if (ret.list == NULL) {
  ret.count = 0;
  return ret;
 }

 i = j = 0;
 while (s[i] != '\0' && j < ret.count) {
  while (s[i] == ' ' || s[i] == ',')
   i++;
  k = i;
  while (s[i] != '\0' && s[i] != ' ' && s[i] != ',')
   i++;
  ret.list[j] = malloc(i - k + 1);
  if (ret.list[j] == NULL)
   break;
  __memcpy_chk(ret.list[j], s + k, i - k, i - k + 1);
  ret.list[j][i - k] = '\0';
  j++;
 }

 return ret;
}
