struct_11de sub_11de(long *a1, long a2)
{
 long i;
 struct_11de result;
 struct_11de *v1;

 result.idx = 0;
 result.size = 0;
 if(a2 == 0)
  return result;
 v1 = malloc(a2 * sizeof(struct_11de));
 if(v1 == NULL)
  return result;
 for(i = 0; i < a2; i++)
 {
  v1[i].idx = i;
  v1[i].val = a1[i];
  v1[i].sign = (a1[i] < 0) ? -1 : 1;
  v1[i].val = abs(a1[i]);
 }
 qsort(v1, a2, sizeof(struct_11de), &comp_11de);
 result.idx = malloc(a2 * sizeof(long));
 if(result.idx == NULL)
 {
  free(v1);
  return result;
 }
 for(i = 0; i < a2; i++)
  result.idx[i] = v1[i].idx;
 free(v1);
 return result;
}
