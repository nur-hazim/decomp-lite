void sub_112c(struct _sdata *sdata, int ch, int val)
{
 if (val)
  sdata->ch_mask |= (1UL << ch);
 else
  sdata->ch_mask &= ~(1UL << ch);
}
