long long unsigned int FUN_001010f9(long long unsigned int param1) {
  long long unsigned int local0 = 0;
  long long unsigned int local1 = 0;
  long long unsigned int local2 = 1;
  while (local0 < param1) {
    long long unsigned int local3 = local1 + local2;
    local1 = local2;
    bool local4 = true;
    if (local3 < 2) {
      local4 = false;
    } else if (local3 == 2 || local3 == 3) {
      local4 = true;
    } else if (local3 % 2 == 0 || local3 % 3 == 0) {
      local4 = false;
    } else {
      long long unsigned int local5 = 5;
      while (local5 * local5 <= local3) {
        if (local3 % local5 == 0 || local3 % (local5 + 2) == 0) {
          local4 = false;
          break;
        }
        local5 += 6;
      }
    }
    local2 = local3;
    if (local4) {
      local0++;
    }
  }
  return local2;
}
