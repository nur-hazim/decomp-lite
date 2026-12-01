s32 sub_11c8(s32 *arg0, s32 arg1)
{
 s32 *arg2;
 s32 i;
 s32 j;
 s32 k;
 s32 l;

 if (arg1 == 0 || arg0 == NULL)
  return -1;

 arg2 = malloc(arg1 * sizeof(s32));
 if (arg2 == NULL)
  return -1;

 memcpy(arg2, arg0, arg1 * sizeof(s32));
 qsort(arg2, arg1, sizeof(s32), &sub_11c8_cmp);

 l = -1;
 for (i = 0; i < arg1; i++) {
  k = arg2[i];
  for (j = 0; i < arg1 && arg2[i] == k; i++)
   j++;
  if (k > 0 && j >= k && k > l)
   l = k;
 }

 free(arg2);
 return l;
}
