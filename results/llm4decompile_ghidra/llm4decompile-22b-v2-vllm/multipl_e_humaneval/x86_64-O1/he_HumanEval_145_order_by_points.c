struct Result find_duplicates(long *numbers, size_t len)
{
 struct Result res = { .len = 0, .numbers = NULL };
 if (len == 0)
  return res;

 struct Number *tmp = malloc(len * sizeof(struct Number));
 if (tmp == NULL)
  return res;

 for (size_t i = 0; i < len; i++) {
  tmp[i].sign = numbers[i] < 0 ? -1 : 1;
  tmp[i].value = tmp[i].sign * numbers[i];
  tmp[i].index = i;
 }

 qsort(tmp, len, sizeof(struct Number), compare_numbers);

 long *duplicates = malloc(len * sizeof(long));
 if (duplicates == NULL) {
  free(tmp);
  return res;
 }

 size_t duplicates_len = 0;
 for (size_t i = 0; i < len; i++) {
  if (i > 0 && tmp[i].value == tmp[i - 1].value) {
   duplicates[duplicates_len] = tmp[i].sign * tmp[i].value;
   duplicates_len++;
  }
 }

 res.len = duplicates_len;
 res.numbers = duplicates;

 free(tmp);
 return res;
}
