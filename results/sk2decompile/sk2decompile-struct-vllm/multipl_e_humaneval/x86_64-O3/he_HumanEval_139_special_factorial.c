long long FUN_00101100(long param1) {
  long local0 = 1;
  long local1 = 1;
  long i;
  for (i = 1; i <= param1; i++) {
    local0 *= i;
    local1 *= local0;
  }
  return local1;
}
