 void
set_float_to_inf(float *p)
{
  *p = (0x7f << 23) | (0x800000);
}
