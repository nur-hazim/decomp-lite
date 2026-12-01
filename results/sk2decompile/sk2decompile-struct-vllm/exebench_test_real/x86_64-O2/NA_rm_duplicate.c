unsigned long FUN_00101160(unsigned long *param1, unsigned long param2) {
  unsigned long local0 = 1;
  unsigned long local1 = param2 - 1;
  unsigned long local2;
  if (local1 > 0) {
    do {
      unsigned long local3 = 0;
      do {
        if (param1[local0] == param1[local3]) {
          if (local3 != local0) {
            param1[local0] = param1[local1];
            local1--;
            local2 = 1;
            break;
          } else {
            local2 = 0;
            break;
          }
        }
        local3++;
      } while (local3 != local0);
      if (local2 == 0) {
        local0++;
      }
    } while (local0 <= local1);
  }
  return local0;
}
