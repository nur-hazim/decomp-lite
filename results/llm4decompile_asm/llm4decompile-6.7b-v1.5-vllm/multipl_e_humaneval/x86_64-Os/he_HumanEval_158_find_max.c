char *sub_1199(char **a1, size_t a2) {
 size_t i;
 char *result;
 char *best;
 int best_len;
 int len;
 char *s;
 char used[128];

 if (a2 == 0)
  return 0;

 best = 0;
 best_len = -1;

 for (i = 0; i < a2; i++) {
  s = a1[i];
  if (s == 0)
   continue;

  memset(used, 0, sizeof(used));
  len = 0;
  while (*s) {
   if (used[(unsigned char)*s])
    break;
   used[(unsigned char)*s] = 1;
   len++;
   s++;
  }

  if (best == 0 || len > best_len || (len == best_len && strcmp(s, best) < 0)) {
   best = s;
   best_len = len;
  }
 }

 if (best == 0)
  return 0;

 result = malloc(strlen(best) + 1);
 if (result == 0)
  return 0;

 return __strcpy_chk(result, best, strlen(best) + 1);
}
