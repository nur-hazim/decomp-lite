bool FUN_00101100(int param1, int param2, int param3, int param4, int param5,
                  int param6) {
  bool result = false;
  if (param1 == 2 && param3 == 2 && param5 == 2) {
    result = true;
    if (param2 + param4 != param6 && param2 + param6 != param4 &&
        param4 + param6 != param2) {
      result = false;
    }
  }
  return result;
}
