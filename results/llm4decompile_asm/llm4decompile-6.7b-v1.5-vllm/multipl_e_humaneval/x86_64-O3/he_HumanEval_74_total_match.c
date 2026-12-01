struct string_t sub_1120(struct string_t *a, size_t a_len, struct string_t *b, size_t b_len)
{
 size_t i, a_sum = 0, b_sum = 0;
 struct string_t *result;

 for (i = 0; i < a_len; i++)
  if (a[i].len)
   a_sum += strlen(a[i].s);
 for (i = 0; i < b_len; i++)
  if (b[i].len)
   b_sum += strlen(b[i].s);

 if (a_sum < b_sum)
  result = b;
 else
  result = a;

 return *result;
}
