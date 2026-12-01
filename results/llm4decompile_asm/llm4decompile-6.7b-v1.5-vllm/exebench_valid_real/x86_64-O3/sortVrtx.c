void sub_1160(struct _sdata *sdata)
{
 int tmp;

 if (sdata->s_min > sdata->s_max) {
  tmp = sdata->s_min;
  sdata->s_min = sdata->s_max;
  sdata->s_max = tmp;
 }

 if (sdata->s_min < sdata->s_min_limit)
  sdata->s_min = sdata->s_min_limit;

 if (sdata->s_max > sdata->s_max_limit)
  sdata->s_max = sdata->s_max_limit;

 sdata->s_cur = sdata->s_min;
}
