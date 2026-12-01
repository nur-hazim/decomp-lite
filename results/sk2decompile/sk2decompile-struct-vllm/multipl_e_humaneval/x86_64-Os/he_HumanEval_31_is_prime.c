unsigned long FUN_001010f9(unsigned long param1) {
  int lv1 = (int)param1;
  unsigned long lv2 = 0;
  if (param1 > 1) {
    lv2 = 1;
    if (param1 > 3) {
      lv2 = 0;
      if (lv1 % 2 != 0) {
        int lv3 = 5;
        unsigned long lv4;
        if (_divulong(lv1 % lv3, 0) != 0) {
          while (1) {
            lv4 = lv3 * lv3;
            if (lv4 - param1 != 0 && lv4 >= param1) {
              lv2 = 1;
              break;
            }
            if (_divulong(lv1 % lv3, 0) == 0 ||
                _divulong(lv1 % (lv3 + 2), 0) == 0) {
              lv2 = 0;
              break;
            }
            lv3 += 6;
          }
        }
      }
    }
  }
  return lv2;
}
