t_2 FUN_00101100(unsigned long a0) {
  t_2 a1;
  long a2;
  a1.a1 = 1;
  a1.a2 = 0;
  if (a0 == 0) {
    return a1;
  }
  a2 = a0;
  if (a2 < 0) {
    a2 = -a2;
  }
  a1.a1 = 0;
  a1.a2 = 0;
  while (1) {
    if (a2 % 2 == 0) {
      a1.a1++;
    } else {
      a1.a2++;
    }
    a2 /= 10;
    if (a2 < 10) {
      break;
    }
  }
  return a1;
}
