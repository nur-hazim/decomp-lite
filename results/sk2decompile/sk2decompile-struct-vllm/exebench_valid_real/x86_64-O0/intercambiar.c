void FUN_0010116e(int *param1, int *param2) {
  int local0;
  if (param1 != param2) {
    local0 = *param1;
    *param1 = *param2;
    *param2 = local0;
  }
}
