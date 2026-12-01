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
  ulong acc_val;
  uint temp_u12;
  ulong temp_u13;
  
  val_c = input[0] & 0xffff;
  val_b = (input[0] >> 0x10) & 0xffff;
  val_a = val_c * val_b;
  temp_i8 = (int)val_c;
  temp_i = (int)val_b;
  val_b = (val_a * 0x20000) & 0x1fffe0000;
  val_c = (ulong)(uint)(temp_i8 * temp_i8 + (int)val_b);
  result[0] = val_c; //fixed
  temp_u10 = (int)(val_a >> 0xf) + temp_i * temp_i + (uint)(val_c < val_b);
  
  val_c = input[0] & 0xffff;
  temp_u13 = input[1] & 0xffff; //fixed
  val_a = (input[0] >> 0x10) & 0xffff;
  val_b = (input[1] >> 0x10) & 0xffff; //fixed
  prod_low = val_c * val_b;
  temp_l = val_b * val_a;
  temp_u3 = (int)temp_u13 * (int)val_a + (int)prod_low;
  if (temp_u3 < prod_low) {
    temp_l = temp_l + 0x10000;
  }
  val_a = temp_u13 * val_c + (ulong)(temp_u3 * 0x10000);
  val_b = temp_l + (ulong)(temp_u3 >> 0x10) + (ulong)((val_a & 0xffffffff) < (ulong)(temp_u3 * 0x10000));
  carry_bit = (uint)(val_b >> 0x1f) & 1;
  val_b = ((ulong)(uint)((int)val_b * 2) + 1) - (ulong)((val_a & 0x80000000) == 0);
  temp_u3 = (int)val_a * 2;
  if ((CARRY4(temp_u3, temp_u10))) { //fixed
    val_b = val_b + 1;
    if ((int)val_b == 0) {
      carry_bit = carry_bit + 1;
      val_b = 0x100000000;
    }
  }
  result[1] = (ulong)(temp_u3 + temp_u10); //fixed
  
  prod_low = input[1] & 0xffff; //fixed
  val_a = (input[1] >> 0x10) & 0xffff; //fixed
  val_c = prod_low * val_a;  
  temp_i8 = (int)prod_low;
  prod_low = (val_c * 0x20000) & 0x1fffe0000;
  temp_u3 = temp_i8 * temp_i8 + (int)prod_low;
  temp_u12 = (int)val_b + temp_u3;
  temp_u13 = input[0] & 0xffff; //fixed
  val_a = val_a * val_a + (val_c >> 0xf) + (ulong)(temp_u3 < prod_low) + (ulong)((ulong)temp_u12 < (ulong)temp_u3);
  temp_u10 = (int)val_a + carry_bit + ((val_b & 0xffffffff) < val_b);
  
  val_c = input[2] & 0xffff; //fixed
  prod_low = (input[0] >> 0x10) & 0xffff; //fixed
  val_b = (input[2] >> 0x10) & 0xffff; //fixed
  acc_val = val_c * val_b;
  temp_l = val_b * prod_low;
  temp_u3 = (int)val_c * (int)prod_low + (int)acc_val;
  if (temp_u3 < acc_val) {
    temp_l = temp_l + 0x10000;
  }
  val_c = val_c * temp_u13 + (ulong)(temp_u3 * 0x10000);
  val_b = temp_l + (ulong)(temp_u3 >> 0x10) + (ulong)((val_c & 0xffffffff) < (ulong)(temp_u3 * 0x10000));
  temp_i8 = ((temp_u10 < val_a) + 1) - (uint)((val_b & 0x80000000) == 0);
  val_b = ((ulong)(uint)((int)val_b * 2) + 1) - (ulong)((val_c & 0x80000000) == 0);
  temp_u3 = (int)val_c * 2;
  if ((CARRY4(temp_u3, temp_u12))) { //fixed
    val_b = val_b + 1;
    if ((int)val_b == 0) {
      temp_i8 = temp_i8 + 1;
      val_b = 0x100000000;
    }
  }
  temp_u10 = (int)val_b + temp_u10;
  result[2] = (ulong)(temp_u3 + temp_u12); //fixed
  
  prod_low = input[0] & 0xffff; //fixed
  acc_val = input[3] & 0xffff; //fixed
  val_c = (input[0] >> 0x10) & 0xffff; //fixed
  val_a = (input[3] >> 0x10) & 0xffff; //fixed
  temp_u13 = prod_low * val_a;
  temp_l = val_a * val_c;
  temp_u3 = (int)acc_val * (int)val_c + (int)temp_u13;
  if (temp_u3 < temp_u13) {
    temp_l = temp_l + 0x10000;
  }
  val_c = acc_val * prod_low + (ulong)(temp_u3 * 0x10000);
  val_a = temp_l + (ulong)(temp_u3 >> 0x10) + (ulong)((val_c & 0xffffffff) < (ulong)(temp_u3 * 0x10000));
  carry_bit = (uint)(val_a >> 0x1f) & 1;
  val_a = ((ulong)(uint)((int)val_a * 2) + 1) - (ulong)((val_c & 0x80000000) == 0);
  temp_u3 = (int)val_c * 2;
  temp_u12 = temp_u3 + temp_u10;
  if ((CARRY4(temp_u3, temp_u10))) { //fixed
    val_a = val_a + 1;
    if ((int)val_a == 0) {
      carry_bit = carry_bit + 1;
      val_a = 0x100000000;
    }
  }
  temp_u10 = (int)val_a + temp_i8 + (uint)(temp_u10 < val_b);
  
  temp_u13 = input[1] & 0xffff; //fixed
  val_c = input[2] & 0xffff; //fixed
  prod_low = (input[1] >> 0x10) & 0xffff; //fixed
  val_b = (input[2] >> 0x10) & 0xffff; //fixed
  acc_val = temp_u13 * val_b;
  temp_l = val_b * prod_low;
  temp_u3 = (int)val_c * (int)prod_low + (int)acc_val;
  if (temp_u3 < acc_val) {
    temp_l = temp_l + 0x10000;
  }
  val_c = val_c * temp_u13 + (ulong)(temp_u3 * 0x10000);
  val_b = temp_l + (ulong)(temp_u3 >> 0x10) + (ulong)((val_c & 0xffffffff) < (ulong)(temp_u3 * 0x10000));
  temp_i8 = (carry_bit + (temp_u10 < val_a) + 1) - (uint)((val_b & 0x80000000) == 0);
  val_b = ((ulong)(uint)((int)val_b * 2) + 1) - (ulong)((val_c & 0x80000000) == 0); //fixed
  temp_u3 = (int)val_c * 2;
  if ((CARRY4(temp_u3, temp_u12))) { //fixed
    val_b = val_b + 1;
    if ((int)val_b == 0) {
      temp_i8 = temp_i8 + 1;
      val_b = 0x100000000;
    }
  }
  temp_u10 = (int)val_b + temp_u10;
  result[3] = (ulong)(temp_u3 + temp_u12); //fixed
  
  prod_low = input[2] & 0xffff; //fixed
  val_a = (input[2] >> 0x10) & 0xffff; //fixed
  val_c = prod_low * val_a;
  temp_i = (int)prod_low;
  prod_low = (val_c * 0x20000) & 0x1fffe0000;
  temp_u3 = temp_i * temp_i + (int)prod_low;
  carry_bit = temp_u10 + temp_u3;
  val_a = val_a * val_a + (val_c >> 0xf) + (ulong)(temp_u3 < prod_low) + (ulong)((ulong)carry_bit < (ulong)temp_u3);
  temp_u10 = (int)val_a + temp_i8 + (uint)(temp_u10 < val_b);
  
  temp_u13 = input[1] & 0xffff; //fixed
  val_c = input[3] & 0xffff; //fixed
  prod_low = (input[1] >> 0x10) & 0xffff; //fixed
  val_b = (input[3] >> 0x10) & 0xffff; //fixed
  acc_val = temp_u13 * val_b;
  temp_l = val_b * prod_low;
  temp_u3 = (int)val_c * (int)prod_low + (int)acc_val;
  if (temp_u3 < acc_val) {
    temp_l = temp_l + 0x10000;
  }
  val_c = val_c * temp_u13 + (ulong)(temp_u3 * 0x10000);
  val_b = temp_l + (ulong)(temp_u3 >> 0x10) + (ulong)((val_c & 0xffffffff) < (ulong)(temp_u3 * 0x10000));
  temp_i8 = ((temp_u10 < val_a) + 1) - (uint)((val_b & 0x80000000) == 0);
  val_b = ((ulong)(uint)((int)val_b * 2) + 1) - (ulong)((val_c & 0x80000000) == 0);
  temp_u3 = (int)val_c * 2;
  if ((CARRY4(temp_u3, carry_bit))) { //fixed
    val_b = val_b + 1;
    if ((int)val_b == 0) {
      temp_i8 = temp_i8 + 1;
      val_b = 0x100000000;
    }
  }
  temp_u10 = (int)val_b + temp_u10;
  result[4] = (ulong)(temp_u3 + carry_bit); //fixed
  
  prod_low = input[2] & 0xffff; //fixed
  acc_val = input[3] & 0xffff; //fixed
  val_c = (input[2] >> 0x10) & 0xffff; //fixed
  val_a = (input[3] >> 0x10) & 0xffff; //fixed
  temp_u13 = prod_low * val_a;
  temp_l = val_a * val_c;
  temp_u3 = (int)acc_val * (int)val_c + (int)temp_u13;
  if (temp_u3 < temp_u13) {
    temp_l = temp_l + 0x10000;
  }
  val_c = acc_val * prod_low + (ulong)(temp_u3 * 0x10000);
  val_a = temp_l + (ulong)(temp_u3 >> 0x10) + (ulong)((val_c & 0xffffffff) < (ulong)(temp_u3 * 0x10000));
  carry_bit = (uint)(val_a >> 0x1f) & 1;
  val_a = ((ulong)(uint)((int)val_a * 2) + 1) - (ulong)((val_c & 0x80000000) == 0);
  temp_u3 = (int)val_c * 2;
  if ((CARRY4(temp_u3, temp_u10))) { //fixed
    val_a = val_a + 1;
    if ((int)val_a == 0) {
      carry_bit = carry_bit + 1;
      val_a = 0x100000000;
    }
  }
  temp_u12 = temp_i8 + (uint)(temp_u10 < val_b) + (int)val_a;
  result[5] = (ulong)(temp_u3 + temp_u10); //fixed
  
  prod_low = input[3] & 0xffff; //fixed
  val_b = (input[3] >> 0x10) & 0xffff; //fixed
  val_c = prod_low * val_b;
  temp_i8 = (int)prod_low;
  temp_i = (int)val_b;
  val_b = (val_c * 0x20000) & 0x1fffe0000;
  temp_u3 = temp_i8 * temp_i8 + (int)val_b;
  prod_low = (ulong)(temp_u12 + temp_u3);
  result[6] = prod_low; //fixed
  result[7] = (ulong)(temp_i * temp_i + (int)(val_c >> 0xf) + (uint)(temp_u3 < val_b) + carry_bit + (temp_u12 < val_a) + (uint)(prod_low < temp_u3)); //fixed
  return; //fixed
}
