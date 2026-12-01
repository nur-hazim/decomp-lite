void sub_1160(struct _sdata *sdata, int ch, int on)
{
 if (on)
  sdata->ch_mask |= (1UL << ch);
 else
  sdata->ch_mask &= ~(1UL << ch);
}
