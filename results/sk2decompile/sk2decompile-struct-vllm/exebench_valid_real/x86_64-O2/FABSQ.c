int FUN_00101100(unsigned long *preg, unsigned long *pval) {
  preg[0] = pval[0] & 0x7fffffffffffffff;
  preg[1] = pval[1];
  return 1;
}
