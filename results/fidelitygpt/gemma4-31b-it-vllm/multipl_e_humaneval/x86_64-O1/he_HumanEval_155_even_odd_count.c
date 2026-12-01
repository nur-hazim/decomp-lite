struct Result {
  long zero_count;
  long non_zero_count;
};

struct Result FUN_001010f9(ulong num)
{
  struct Result res;
  ulong temp_num;
  
  res.zero_count = 0;
  res.non_zero_count = 0;

  if (num != 0) {
    temp_num = num;
    do {
      if ((temp_num & 1) == 0) {
        res.zero_count = res.zero_count + 1;
      }
      else {
        res.non_zero_count = res.non_zero_count + 1;
      }
      temp_num = temp_num / 10;
    } while (temp_num > 9);
  }
  
  return res;
} //fixed
