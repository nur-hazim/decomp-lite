void __attribute__((visibility("hidden")))
__set_fpregs (fpreg_t *fpregs)
{
  fpregs->fpr_321 = 0xc0800000;
  fpregs->fpr_0 = 0x40800000;
}
