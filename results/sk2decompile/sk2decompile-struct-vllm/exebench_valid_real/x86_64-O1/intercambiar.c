void FUN_0010112e(unsigned int *param1, unsigned int *param2) {
  unsigned int local0;
  if (param1 != param2) {
    local0 = *param1;
    *param1 = *param2;
    *param2 = local0;
  }
}
