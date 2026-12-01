long FUN_001010f9(long** param1, long param2, long param3) {
  long result = 0;
  long i;
  long j;
  long count;
  long tmp;
  for (i = 0; i != param2; i++) {
    count = 0;
    for (j = 0; j != param1[1]; j++) {
      if (param1[0][j] == 1) {
        count++;
      }
    }
    if (count > 0) {
      tmp = (count - 1 + param3) / param3;
      result += tmp;
    }
    param1 += 2;
  }
  return result;
}
