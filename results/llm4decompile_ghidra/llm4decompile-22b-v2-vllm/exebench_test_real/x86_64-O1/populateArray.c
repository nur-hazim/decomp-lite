void __attribute__ ((noinline))
set_fpu (int value)
{
  int i;
  for (i = 0; i < 16; i++)
    ((int *) &((struct fpu_state *) 0))[i] = value;
}
