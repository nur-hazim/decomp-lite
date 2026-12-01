unsigned long long FUN_00101175(unsigned long long param1,
                                 unsigned long long param2) {
  unsigned long long i, r, b;
  if (param2 < 1) {
    r = 0;
  } else if (param2 == 1) {
    r = 0;
  } else if (param1 < 0) {
    r = 0;
  } else {
    r = 1 % param2;
    b = 2 % param2;
    for (i = param1; i > 0; i >>= 1) {
      if (i & 1) {
        r = FUN_001010f9(r, b, param2);
      }
      b = FUN_001010f9(b, b, param2);
    }
  }
  return r;
}
