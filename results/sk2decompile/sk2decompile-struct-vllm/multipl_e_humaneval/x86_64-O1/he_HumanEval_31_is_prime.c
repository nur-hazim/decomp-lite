int FUN_001010f9(unsigned long par0) {
  int i;
  int i_1;
  if (par0 < 2) return 0;
  if (par0 < 4) return 1;
  if (par0 % 2 == 0) return 0;
  if (par0 % 3 == 0) return 0;
  if (par0 < 25) return 1;
  if (par0 % 5 == 0) return 0;
  if (par0 % 7 == 0) return 0;
  i = 5;
  i_1 = 1;
  while (i_1) {
    if (i * i - par0 != 0 && i * i < par0) i_1 = 0;
    if (par0 % i == 0) i_1 = 0;
    i += 2;
    if (par0 % i == 0) i_1 = 0;
    i += 4;
  }
  return !i_1;
}
