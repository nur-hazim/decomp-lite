struct substring
sub_1159(struct substring *v, char *s)
{
 struct substring r;
 size_t i, j;

 r.len = 0;
 r.data = NULL;
 if (v.len == 0 || s == NULL)
  return r;
 r.data = malloc(v.len * sizeof(char *));
 if (r.data == NULL)
  return r;
 for (i = 0, j = 0; i < v.len; i++)
  if (v.data[i] != NULL && strstr(v.data[i], s) != NULL)
   r.data[j++] = v.data[i];
 if (j == 0) {
  free(r.data);
  r.len = 0;
  r.data = NULL;
 } else {
  r.len = j;
 }
 return r;
}
