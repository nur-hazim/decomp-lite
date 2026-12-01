void __attribute__((noinline))
set_fpu_cw (int mode)
{
  fpu_control_t fpscr;

  fpscr.fpu_control_state = 0;
  fpscr.fpu_control_state |= (3UL << 30);
  fpscr.fpu_control_state |= (0UL << 28);
  fpscr.fpu_control_state |= (0UL << 27);
  fpscr.fpu_control_state |= (0UL << 26);
  fpscr.fpu_control_state |= (0UL << 25);
  fpscr.fpu_control_state |= (0UL << 24);
  fpscr.fpu_control_state |= (0UL << 23);
  fpscr.fpu_control_state |= (0UL << 22);
  fpscr.fpu_control_state |= (0UL << 21);
  fpscr.fpu_control_state |= (0UL << 20);
  fpscr.fpu_control_state |= (0UL << 19);
  fpscr.fpu_control_state |= (0UL << 18);
  fpscr.fpu_control_state |= (0UL << 17);
  fpscr.fpu_control_state |= (0UL << 16);
  fpscr.fpu_control_state |= (0UL << 15);
  fpscr.fpu_control_state |= (0UL << 14);
  fpscr.fpu_control_state |= (0UL << 13);
  fpscr.fpu_control_state |= (0UL << 12);
  fpscr.fpu_control_state |= (0UL << 11);
  fpscr.fpu_control_state |= (0UL << 10);
  fpscr.fpu_control_state |= (0UL << 9);
  fpscr.fpu_control_state |= (0UL << 8);

  fpscr.fpu_control_state |= (mode << 21);

  fpscr.fpu_control_state |= (0UL << 5);
  fpscr.fpu_control_state |= (0UL << 4);
  fpscr.fpu_control_state |= (0UL << 3);
  fpscr.fpu_control_state |= (0UL << 2);
  fpscr.fpu_control_state |= (0UL << 1);
  fpscr.fpu_control_state |= (0UL << 0);

  (*(volatile fpu_control_t *) & ((struct fpu_context *) 0)->fpu_control_state) = fpscr;
}
