long long FUN_001010f9(long param1) {
  long long local0, local1, local2;
  if (param1 < 1) {
    local1 = 0;
  } else if (param1 == 1) {
    local1 = 1;
  } else {
    local0 = 0;
    local1 = 1;
    for (local2 = 2; local2 <= param1; local2++) {
      long long local3 = local0 + local1;
      local0 = local1;
      local1 = local3;
    }
  }
  return local1;
}
