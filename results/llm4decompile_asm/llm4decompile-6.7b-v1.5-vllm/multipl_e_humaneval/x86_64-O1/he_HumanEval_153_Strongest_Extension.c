char *sub_1159(char *a1, char **a2, size_t a3)
{
 size_t i;
 int upper_count;
 int lower_count;
 int max_diff;
 char *max_diff_str;
 char *ret;
 size_t ret_len;
 size_t a1_len;
 size_t a2_len;

 if (a1 == NULL || a2 == NULL || a3 == 0)
  return NULL;

 max_diff = 0;
 max_diff_str = NULL;
 for (i = 0; i < a3; i++) {
  if (a2[i] == NULL)
   continue;

  upper_count = 0;
  lower_count = 0;
  for (size_t j = 0; a2[i][j] != '\0'; j++) {
   if (a2[i][j] >= 'A' && a2[i][j] <= 'Z')
    upper_count++;
   else if (a2[i][j] >= 'a' && a2[i][j] <= 'z')
    lower_count++;
  }

  if (upper_count - lower_count > max_diff) {
   max_diff = upper_count - lower_count;
   max_diff_str = a2[i];
  }
 }

 if (max_diff_str == NULL)
  return NULL;

 a1_len = strlen(a1);
 a2_len = strlen(max_diff_str);
 ret_len = a1_len + a2_len + 2;
 ret = malloc(ret_len);
 if (ret == NULL)
  return NULL;

 __memcpy_chk(ret, a1, a1_len, ret_len);
 ret[a1_len] = '.';
 __memcpy_chk(ret + a1_len + 1, max_diff_str, a2_len, ret_len);
 ret[a1_len + a2_len + 1] = '\0';

 return ret;
}
