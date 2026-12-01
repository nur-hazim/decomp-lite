long long FUN_001010f9(long param1) {
  long long local0 = 1;
  long long local1 = 1;
  long i;
  for (i = 1; i <= param1; i++) {
    local1 *= i;
    local0 *= local1;
  }
  return local0;
}
