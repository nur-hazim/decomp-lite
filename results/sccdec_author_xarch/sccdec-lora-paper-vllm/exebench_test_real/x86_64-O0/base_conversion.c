 void sub_10f9(int32 param1, int32 param2, char *param3) {
  int32 var1;
  int32 var2;
  int32 var3;
  if (param1 == 0) {
    param3[0] = '0';
    param3[1] = 0;
  } else {
    var1 = 0;
    while (param1 != 0) {
      var2 = param1 % param2;
      if (var2 < 0) {
        var2 -= param2;
        param1 = (param1 - var2) / param2;
      }
      param3[var1++] = (var2 < 10) ? (var2 + '0') : (var2 - 10 + 'A');
    }
    param3[var1] = 0;
    var3 = 0;
    var1--;
    while (var3 < var1) {
      param3[var1] ^= param3[var3];
      param3[var3] ^= param3[var1];
      param3[var1] ^= param3[var3];
      var3++;
      var1--;
    }
  }
  return;
}
