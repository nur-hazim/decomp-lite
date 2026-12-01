int __attribute__((noinline))
set_sse_rounding_mode (int mode)
{
  _mm_setcsr (mode);
  return (_mm_getcsr () != mode);
}
