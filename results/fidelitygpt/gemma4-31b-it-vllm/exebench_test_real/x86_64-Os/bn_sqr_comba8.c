void calculate_matrix_product(ulong *result, ulong *input)
{
  int temp_i;
  long temp_l;
  uint temp_u3;
  ulong val_a, val_b, val_c;
  uint carry_bit;
  int temp_i8;
  ulong prod_low, prod_high;
  uint temp_u10;
  ulong acc_low, acc_high;
  ulong current_val;
  uint current_low, current_high;

  // Block 0
  current_low = input[0] & 0xffff;
  current_high = (input[0] >> 0x10) & 0xffff;
  val_a = (ulong)current_low * current_high;
  temp_i8 = (int)current_low;
  temp_i = (int)current_high;
  val_b = val_a * 0x20000 & 0x1fffe0000;
  val_c = (ulong)(uint)(temp_i8 * temp_i8 + (int)val_b);
  result[0] = val_c;
  temp_u10 = (int)(val_a >> 0xf) + temp_i * temp_i + (uint)(val_c < val_b);

  // Block 1
  current_low = input[0] & 0xffff;
  current_high = (input[0] >> 0x10) & 0xffff;
  val_a = input[1] & 0xffff;
  val_b = (input[1] >> 0x10) & 0xffff;
  prod_low = (ulong)current_low * val_b;
  temp_l = (long)val_b * current_high;
  temp_u3 = (int)(input[1] & 0xffff) * (int)current_high + (int)prod_low;
  if (temp_u3 < prod_low) {
    temp_l = temp_l + 0x10000;
  }
  acc_low = (input[1] & 0xffff) * current_low + (ulong)(temp_u3 * 0x10000);
  acc_high = temp_l + (ulong)(temp_u3 >> 0x10) + (ulong)((acc_low & 0xffffffff) < (ulong)(temp_u3 * 0x10000));
  carry_bit = (uint)(acc_high >> 0x1f) & 1;
  acc_high = ((ulong)(uint)((int)acc_high * 2) + 1) - (ulong)((acc_low & 0x80000000) == 0);
  temp_u3 = (int)acc_low * 2;
  if ((CARRY4(temp_u3, temp_u10)) && (acc_high = acc_high + 1, (int)acc_high == 0)) {
    carry_bit = carry_bit + 1;
    acc_high = 0x100000000;
  }
  result[1] = (ulong)(temp_u3 + temp_u10); //fixed

  // Block 2
  current_low = input[1] & 0xffff;
  current_high = (input[1] >> 0x10) & 0xffff;
  val_a = (ulong)current_low * current_high;
  temp_i8 = (int)current_low;
  val_b = val_a * 0x20000 & 0x1fffe0000;
  temp_u3 = temp_i8 * temp_i8 + (int)val_b;
  temp_u10 = (int)acc_high + temp_u3;
  current_val = input[0] & 0xffff;
  val_c = (ulong)current_high * current_high + (val_a >> 0xf) + (ulong)(temp_u3 < val_b) + (ulong)((ulong)temp_u10 < (ulong)temp_u3);
  temp_u10 = (int)val_c + carry_bit + ((acc_high & 0xffffffff) < acc_high);
  current_low = input[2] & 0xffff;
  current_high = (input[0] >> 0x10) & 0xffff;
  val_b = (input[2] >> 0x10) & 0xffff;
  prod_low = (ulong)current_val * val_b;
  temp_l = (long)val_b * current_high;
  temp_u3 = (int)current_low * (int)current_high + (int)prod_low;
  if (temp_u3 < prod_low) {
    temp_l = temp_l + 0x10000;
  }
  acc_low = (ulong)current_low * current_val + (ulong)(temp_u3 * 0x10000);
  acc_high = temp_l + (ulong)(temp_u3 >> 0x10) + (ulong)((acc_low & 0xffffffff) < (ulong)(temp_u3 * 0x10000));
  temp_i8 = ((temp_u10 < val_c) + 1) - (uint)((acc_high & 0x80000000) == 0);
  acc_high = ((ulong)(uint)((int)acc_high * 2) + 1) - (ulong)((acc_low & 0x80000000) == 0);
  temp_u3 = (int)acc_low * 2;
  if ((CARRY4(temp_u3, temp_u10)) && (acc_high = acc_high + 1, (int)acc_high == 0)) {
    temp_i8 = temp_i8 + 1;
    acc_high = 0x100000000;
  }
  temp_u10 = (int)acc_high + temp_u10;
  result[2] = (ulong)(temp_u3 + temp_u10); //fixed

  // Block 3
  current_low = input[0] & 0xffff;
  current_high = (input[0] >> 0x10) & 0xffff;
  val_a = input[3] & 0xffff;
  val_b = (input[3] >> 0x10) & 0xffff;
  prod_low = (ulong)current_low * val_b;
  temp_l = (long)val_b * current_high;
  temp_u3 = (int)val_a * (int)current_high + (int)prod_low;
  if (temp_u3 < prod_low) {
    temp_l = temp_l + 0x10000;
  }
  acc_low = (ulong)val_a * current_low + (ulong)(temp_u3 * 0x10000);
  acc_high = temp_l + (ulong)(temp_u3 >> 0x10) + (ulong)((acc_low & 0xffffffff) < (ulong)(temp_u3 * 0x10000));
  carry_bit = (uint)(acc_high >> 0x1f) & 1;
  acc_high = ((ulong)(uint)((int)acc_high * 2) + 1) - (ulong)((acc_low & 0x80000000) == 0);
  temp_u3 = (int)acc_low * 2;
  current_val = (ulong)temp_u3 + temp_u10;
  if ((CARRY4(temp_u3, temp_u10)) && (acc_high = acc_high + 1, (int)acc_high == 0)) {
    carry_bit = carry_bit + 1;
    acc_high = 0x100000000;
  }
  temp_u10 = (int)acc_high + temp_i8 + (uint)(temp_u10 < acc_high);
  current_low = input[1] & 0xffff;
  current_high = input[2] & 0xffff;
  val_a = (input[1] >> 0x10) & 0xffff;
  val_b = (input[2] >> 0x10) & 0xffff;
  prod_low = (ulong)current_low * val_b;
  temp_l = (long)val_b * val_a;
  temp_u3 = (int)current_high * (int)val_a + (int)prod_low;
  if (temp_u3 < prod_low) {
    temp_l = temp_l + 0x10000;
  }
  acc_low = (ulong)current_high * current_low + (ulong)(temp_u3 * 0x10000);
  acc_high = temp_l + (ulong)(temp_u3 >> 0x10) + (ulong)((acc_low & 0xffffffff) < (ulong)(temp_u3 * 0x10000));
  temp_i8 = (carry_bit + (temp_u10 < acc_high) + 1) - (uint)((acc_high & 0x80000000) == 0);
  acc_high = ((ulong)(uint)((int)acc_high * 2) + 1) - (ulong)((acc_low & 0x80000000) == 0);
  temp_u3 = (int)acc_low * 2;
  if ((CARRY4(temp_u3, current_val)) && (acc_high = acc_high + 1, (int)acc_high == 0)) {
    temp_i8 = temp_i8 + 1;
    acc_high = 0x100000000;
  }
  temp_u10 = (int)acc_high + temp_u10;
  result[3] = (ulong)(temp_u3 + current_val); //fixed

  // Block 4
  current_low = input[2] & 0xffff;
  current_high = (input[2] >> 0x10) & 0xffff;
  val_a = (ulong)current_low * current_high;
  temp_i = (int)current_low;
  val_b = val_a * 0x20000 & 0x1fffe0000;
  temp_u3 = temp_i * temp_i + (int)val_b;
  carry_bit = temp_u10 + temp_u3;
  val_c = (ulong)current_high * current_high + (val_a >> 0xf) + (ulong)(temp_u3 < val_b) + (ulong)((ulong)carry_bit < (ulong)temp_u3);
  temp_u10 = (int)val_c + temp_i8 + (uint)(temp_u10 < acc_high);
  current_low = input[1] & 0xffff;
  current_high = input[3] & 0xffff;
  val_a = (input[1] >> 0x10) & 0xffff;
  val_b = (input[3] >> 0x10) & 0xffff;
  prod_low = (ulong)current_low * val_b;
  temp_l = (long)val_b * val_a;
  temp_u3 = (int)current_high * (int)val_a + (int)prod_low;
  if (temp_u3 < prod_low) {
    temp_l = temp_l + 0x10000;
  }
  acc_low = (ulong)current_high * current_low + (ulong)(temp_u3 * 0x10000);
  acc_high = temp_l + (ulong)(temp_u3 >> 0x10) + (ulong)((acc_low & 0xffffffff) < (ulong)(temp_u3 * 0x10000));
  temp_i8 = ((temp_u10 < val_c) + 1) - (uint)((acc_high & 0x80000000) == 0);
  acc_high = ((ulong)(uint)((int)acc_high * 2) + 1) - (ulong)((acc_low & 0x80000000) == 0);
  temp_u3 = (int)acc_low * 2;
  current_val = (ulong)temp_u3 + carry_bit;
  if ((CARRY4(temp_u3, carry_bit)) && (acc_high = acc_high + 1, (int)acc_high == 0)) {
    temp_i8 = temp_i8 + 1;
    acc_high = 0x100000000;
  }
  temp_u10 = temp_u10 + (int)acc_high;
  current_low = input[0] & 0xffff;
  current_high = input[4] & 0xffff;
  val_a = (input[0] >> 0x10) & 0xffff;
  val_b = (input[4] >> 0x10) & 0xffff;
  prod_low = (ulong)current_low * val_b;
  temp_l = (long)val_b * val_a;
  temp_u3 = (int)current_high * (int)val_a + (int)prod_low;
  if (temp_u3 < prod_low) {
    temp_l = temp_l + 0x10000;
  }
  acc_low = (ulong)current_high * current_low + (ulong)(temp_u3 * 0x10000);
  acc_high = temp_l + (ulong)(temp_u3 >> 0x10) + (ulong)((acc_low & 0xffffffff) < (ulong)(temp_u3 * 0x10000));
  temp_i8 = (temp_i8 + (uint)(temp_u10 < acc_high) + 1) - (uint)((acc_high & 0x80000000) == 0);
  acc_high = ((ulong)(uint)((int)acc_high * 2) + 1) - (ulong)((acc_low & 0x80000000) == 0);
  temp_u3 = (int)acc_low * 2;
  if ((CARRY4(temp_u3, current_val)) && (acc_high = acc_high + 1, (int)acc_high == 0)) {
    temp_i8 = temp_i8 + 1;
    acc_high = 0x100000000;
  }
  temp_u10 = temp_u10 + (int)acc_high;
  result[4] = (ulong)(temp_u3 + current_val); //fixed

  // Block 5
  current_low = input[0] & 0xffff;
  current_high = input[5] & 0xffff;
  val_a = (input[0] >> 0x10) & 0xffff;
  val_b = (input[5] >> 0x10) & 0xffff;
  prod_low = (ulong)current_low * val_b;
  temp_l = (long)val_b * val_a;
  temp_u3 = (int)current_high * (int)val_a + (int)prod_low;
  if (temp_u3 < prod_low) {
    temp_l = temp_l + 0x10000;
  }
  acc_low = (ulong)current_high * current_low + (ulong)(temp_u3 * 0x10000);
  acc_high = temp_l + (ulong)(temp_u3 >> 0x10) + (ulong)((acc_low & 0xffffffff) < (ulong)(temp_u3 * 0x10000));
  carry_bit = (uint)(acc_high >> 0x1f) & 1;
  acc_high = ((ulong)(uint)((int)acc_high * 2) + 1) - (ulong)((acc_low & 0x80000000) == 0);
  temp_u3 = (int)acc_low * 2;
  current_val = (ulong)temp_u3 + temp_u10;
  if ((CARRY4(temp_u3, temp_u10)) && (acc_high = acc_high + 1, (int)acc_high == 0)) {
    carry_bit = carry_bit + 1;
    acc_high = 0x100000000;
  }
  temp_u10 = (int)acc_high + temp_i8 + (uint)(temp_u10 < acc_high);
  current_low = input[1] & 0xffff;
  current_high = input[4] & 0xffff;
  val_a = (input[1] >> 0x10) & 0xffff;
  val_b = (input[4] >> 0x10) & 0xffff;
  prod_low = (ulong)current_low * val_b;
  temp_l = (long)val_b * val_a;
  temp_u3 = (int)current_high * (int)val_a + (int)prod_low;
  if (temp_u3 < prod_low) {
    temp_l = temp_l + 0x10000;
  }
  acc_low = (ulong)current_high * current_low + (ulong)(temp_u3 * 0x10000);
  acc_high = temp_l + (ulong)(temp_u3 >> 0x10) + (ulong)((acc_low & 0xffffffff) < (ulong)(temp_u3 * 0x10000));
  temp_i8 = (carry_bit + (temp_u10 < acc_high) + 1) - (uint)((acc_high & 0x80000000) == 0);
  acc_high = ((ulong)(uint)((int)acc_high * 2) + 1) - (ulong)((acc_low & 0x80000000) == 0);
  temp_u3 = (int)acc_low * 2;
  current_val = (ulong)temp_u3 + current_val;
  if ((CARRY4(temp_u3, current_val)) && (acc_high = acc_high + 1, (int)acc_high == 0)) {
    temp_i8 = temp_i8 + 1;
    acc_high = 0x100000000;
  }
  temp_u10 = temp_u10 + (int)acc_high;
  current_low = input[2] & 0xffff;
  current_high = input[3] & 0xffff;
  val_a = (input[2] >> 0x10) & 0xffff;
  val_b = (input[3] >> 0x10) & 0xffff;
  prod_low = (ulong)current_low * val_b;
  temp_l = (long)val_b * val_a;
  temp_u3 = (int)current_high * (int)val_a + (int)prod_low;
  if (temp_u3 < prod_low) {
    temp_l = temp_l + 0x10000;
  }
  acc_low = (ulong)current_high * current_low + (ulong)(temp_u3 * 0x10000);
  acc_high = temp_l + (ulong)(temp_u3 >> 0x10) + (ulong)((acc_low & 0xffffffff) < (ulong)(temp_u3 * 0x10000));
  temp_i8 = (temp_i8 + (uint)(temp_u10 < acc_high) + 1) - (uint)((acc_high & 0x80000000) == 0);
  acc_high = ((ulong)(uint)((int)acc_high * 2) + 1) - (ulong)((acc_low & 0x80000000) == 0);
  temp_u3 = (int)acc_low * 2;
  if ((CARRY4(temp_u3, current_val)) && (acc_high = acc_high + 1, (int)acc_high == 0)) {
    temp_i8 = temp_i8 + 1;
    acc_high = 0x100000000;
  }
  temp_u10 = temp_u10 + (int)acc_high;
  result[5] = (ulong)(temp_u3 + current_val); //fixed

  // Block 6
  current_low = input[3] & 0xffff;
  current_high = (input[3] >> 0x10) & 0xffff;
  val_a = (ulong)current_low * current_high;
  temp_i = (int)current_low;
  val_b = val_a * 0x20000 & 0x1fffe0000;
  temp_u3 = temp_i * temp_i + (int)val_b;
  carry_bit = temp_u10 + temp_u3;
  val_c = (ulong)current_high * current_high + (val_a >> 0xf) + (ulong)(temp_u3 < val_b) + (ulong)((ulong)carry_bit < (ulong)temp_u3);
  temp_u10 = (int)val_c + temp_i8 + (uint)(temp_u10 < acc_high);
  current_low = input[2] & 0xffff;
  current_high = input[5] & 0xffff;
  val_a = (input[2] >> 0x10) & 0xffff;
  val_b = (input[5] >> 0x10) & 0xffff;
  prod_low = (ulong)current_low * val_b;
  temp_l = (long)val_b * val_a;
  temp_u3 = (int)current_high * (int)val_a + (int)prod_low;
  if (temp_u3 < prod_low) {
    temp_l = temp_l + 0x10000;
  }
  acc_low = (ulong)current_high * current_low + (ulong)(temp_u3 * 0x10000);
  acc_high = temp_l + (ulong)(temp_u3 >> 0x10) + (ulong)((acc_low & 0xffffffff) < (ulong)(temp_u3 * 0x10000));
  temp_i8 = ((temp_u10 < val_c) + 1) - (uint)((acc_high & 0x80000000) == 0);
  acc_high = ((ulong)(uint)((int)acc_high * 2) + 1) - (ulong)((acc_low & 0x80000000) == 0);
  temp_u3 = (int)acc_low * 2;
  current_val = (ulong)temp_u3 + carry_bit;
  if ((CARRY4(temp_u3, carry_bit)) && (acc_high = acc_high + 1, (int)acc_high == 0)) {
    temp_i8 = temp_i8 + 1;
    acc_high = 0x100000000;
  }
  temp_u10 = (int)acc_high + temp_u10;
  current_low = input[1] & 0xffff;
  current_high = input[7] & 0xffff;
  val_a = (input[1] >> 0x10) & 0xffff;
  val_b = (input[7] >> 0x10) & 0xffff;
  prod_low = (ulong)current_low * val_b;
  temp_l = (long)val_b * val_a;
  temp_u3 = (int)current_high * (int)val_a + (int)prod_low;
  if (temp_u3 < prod_low) {
    temp_l = temp_l + 0x10000;
  }
  acc_low = (ulong)current_high * current_low + (ulong)(temp_u3 * 0x10000);
  acc_high = temp_l + (ulong)(temp_u3 >> 0x10) + (ulong)((acc_low & 0xffffffff) < (ulong)(temp_u3 * 0x10000));
  temp_i8 = (temp_i8 + (uint)(temp_u10 < acc_high) + 1) - (uint)((acc_high & 0x80000000) == 0);
  acc_high = ((ulong)(uint)((int)acc_high * 2) + 1) - (ulong)((acc_low & 0x80000000) == 0);
  temp_u3 = (int)acc_low * 2;
  if ((CARRY4(temp_u3, current_val)) && (acc_high = acc_high + 1, (int)acc_high == 0)) {
    temp_i8 = temp_i8 + 1;
    acc_high = 0x100000000;
  }
  temp_u10 = (int)acc_high + temp_u10;
  current_low = input[0] & 0xffff;
  current_high = input[6] & 0xffff;
  val_a = (input[0] >> 0x10) & 0xffff;
  val_b = (input[6] >> 0x10) & 0xffff;
  prod_low = (ulong)current_low * val_b;
  temp_l = (long)val_b * val_a;
  temp_u3 = (int)current_high * (int)val_a + (int)prod_low;
  if (temp_u3 < prod_low) {
    temp_l = temp_l + 0x10000;
  }
  acc_low = (ulong)current_high * current_low + (ulong)(temp_u3 * 0x10000);
  acc_high = temp_l + (ulong)(temp_u3 >> 0x10) + (ulong)((acc_low & 0xffffffff) < (ulong)(temp_u3 * 0x10000));
  temp_i8 = (temp_i8 + (uint)(temp_u10 < acc_high) + 1) - (uint)((acc_high & 0x80000000) == 0);
  acc_high = ((ulong)(uint)((int)acc_high * 2) + 1) - (ulong)((acc_low & 0x80000000) == 0);
  temp_u3 = (int)acc_low * 2;
  if ((CARRY4(temp_u3, current_val)) && (acc_high = acc_high + 1, (int)acc_high == 0)) {
    temp_i8 = temp_i8 + 1;
    acc_high = 0x100000000;
  }
  temp_u10 = (int)acc_high + temp_u10;
  result[6] = (ulong)(temp_u3 + current_val); //fixed

  // Block 7
  current_low = input[0] & 0xffff;
  current_high = input[7] & 0xffff;
  val_a = (input[0] >> 0x10) & 0xffff;
  val_b = (input[7] >> 0x10) & 0xffff;
  prod_low = (ulong)current_low * val_b;
  temp_l = (long)val_b * val_a;
  temp_u3 = (int)current_high * (int)val_a + (int)prod_low;
  if (temp_u3 < prod_low) {
    temp_l = temp_l + 0x10000;
  }
  acc_low = (ulong)current_high * current_low + (ulong)(temp_u3 * 0x10000);
  acc_high = temp_l + (ulong)(temp_u3 >> 0x10) + (ulong)((acc_low & 0xffffffff) < (ulong)(temp_u3 * 0x10000));
  carry_bit = (uint)(acc_high >> 0x1f) & 1;
  acc_high = ((ulong)(uint)((int)acc_high * 2) + 1) - (ulong)((acc_low & 0x80000000) == 0);
  temp_u3 = (int)acc_low * 2;
  current_val = (ulong)temp_u3 + temp_u10;
  if ((CARRY4(temp_u3, temp_u10)) && (acc_high = acc_high + 1, (int)acc_high == 0)) {
    carry_bit = carry_bit + 1;
    acc_high = 0x100000000;
  }
  temp_u10 = (int)acc_high + temp_i8 + (uint)(temp_u10 < acc_high);
  current_low = input[1] & 0xffff;
  current_high = input[6] & 0xffff;
  val_a = (input[1] >> 0x10) & 0xffff;
  val_b = (input[6] >> 0x10) & 0xffff;
  prod_low = (ulong)current_low * val_b;
  temp_l = (long)val_b * val_a;
  temp_u3 = (int)current_high * (int)val_a + (int)prod_low;
  if (temp_u3 < prod_low) {
    temp_l = temp_l + 0x10000;
  }
  acc_low = (ulong)current_high * current_low + (ulong)(temp_u3 * 0x10000);
  acc_high = temp_l + (ulong)(temp_u3 >> 0x10) + (ulong)((acc_low & 0xffffffff) < (ulong)(temp_u3 * 0x10000));
  temp_i8 = (carry_bit + (temp_u10 < acc_high) + 1) - (uint)((acc_high & 0x80000000) == 0);
  acc_high = ((ulong)(uint)((int)acc_high * 2) + 1) - (ulong)((acc_low & 0x80000000) == 0);
  temp_u3 = (int)acc_low * 2;
  current_val = (ulong)temp_u3 + current_val;
  if ((CARRY4(temp_u3, current_val)) && (acc_high = acc_high + 1, (int)acc_high == 0)) {
    temp_i8 = temp_i8 + 1;
    acc_high = 0x100000000;
  }
  temp_u10 = (int)acc_high + temp_u10;
  current_low = input[2] & 0xffff;
  current_high = input[5] & 0xffff;
  val_a = (input[2] >> 0x10) & 0xffff;
  val_b = (input[5] >> 0x10) & 0xffff;
  prod_low = (ulong)current_low * val_b;
  temp_l = (long)val_b * val_a;
  temp_u3 = (int)current_high * (int)val_a + (int)prod_low;
  if (temp_u3 < prod_low) {
    temp_l = temp_l + 0x10000;
  }
  acc_low = (ulong)current_high * current_low + (ulong)(temp_u3 * 0x10000);
  acc_high = temp_l + (ulong)(temp_u3 >> 0x10) + (ulong)((acc_low & 0xffffffff) < (ulong)(temp_u3 * 0x10000));
  temp_i8 = (temp_
