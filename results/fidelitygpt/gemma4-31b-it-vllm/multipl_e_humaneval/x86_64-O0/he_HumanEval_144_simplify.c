undefined8 FUN_00101139(char *param_1, char *param_2)
{
  longlong val1_high;
  longlong val1_low;
  longlong val2_high;
  longlong val2_low;
  longlong product1;
  longlong product2;
  char *endptr;

  val1_low = strtoll(param_1, &endptr, 10);
  val1_high = strtoll(endptr + 1, NULL, 10);
  val2_low = strtoll(param_2, &endptr, 10);
  val2_high = strtoll(endptr + 1, NULL, 10);

  product1 = val1_low * val2_low;
  product2 = val1_high * val2_high;

  return product1 % product2; //fixed
}
