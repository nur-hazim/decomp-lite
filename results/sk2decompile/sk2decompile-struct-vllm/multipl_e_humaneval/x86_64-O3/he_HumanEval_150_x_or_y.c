unsigned long FUN_00101100(unsigned long param1, unsigned long param2,
                            unsigned long param3) {
  unsigned long local0;
  unsigned long result;
  if (param1 < 2) {
    result = param3;
  } else {
    result = param2;
    if (param1 < 4) {
      result = param3;
    } else {
      if (param1 & 1) {
        local0 = 2;
        do {
          local0++;
          if (local0 * local0 - param1 != 0) {
            if (local0 * local0 >= param1) {
              result = param2;
              break;
            }
          }
        } while (local0 % param1);
      } else {
        result = param3;
      }
    }
  }
  return result;
}
