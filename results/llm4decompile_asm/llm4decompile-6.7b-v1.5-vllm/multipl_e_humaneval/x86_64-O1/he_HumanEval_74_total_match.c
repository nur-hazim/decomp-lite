struct string_t sub_1119(struct string_t *a, size_t a_len, struct string_t *b, size_t b_len)
{
 size_t i, j;
 size_t a_len_sum = 0;
 size_t b_len_sum = 0;

 for (i = 0; i < a_len; i++)
  if (a[i].len)
   a_len_sum += strlen(a[i].s);

 for (i = 0; i < b_len; i++)
  if (b[i].len)
   b_len_sum += strlen(b[i].s);

 if (a_len_sum < b_len_sum)
  return *a;
 else
  return *b;
}
