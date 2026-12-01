void multiply_polynomials(undefined8 *result, ulong *poly_a, ulong *poly_b)
{
  undefined1 operand_a[16];
  undefined1 operand_b[16];
  undefined1 accumulator[16];
  ulong carry;
  ulong sum;

  // Index 0: Compute result[0] = param_2[0] * param_3[0]
  operand_a._0_8_ = *poly_a; operand_a._8_8_ = 0;
  operand_b._0_8_ = *poly_b; operand_b._8_8_ = 0;
  accumulator = operand_a * operand_b;
  result[0] = accumulator._0_8_;
  carry = accumulator._8_8_;

  // Index 1: Compute result[1] = (param_2[0]*param_3[1]) + (param_2[1]*param_3[0]) + carry
  operand_a._0_8_ = *poly_a; operand_a._8_8_ = 0;
  operand_b._0_8_ = poly_b[1]; operand_b._8_8_ = 0;
  accumulator = operand_a * operand_b + (undefined1[16]){carry, 0}; // Simplified carry logic
  
  operand_a._0_8_ = poly_a[1]; operand_a._8_8_ = 0;
  operand_b._0_8_ = *poly_b; operand_b._8_8_ = 0;
  accumulator = operand_a * operand_b + accumulator;
  result[1] = accumulator._0_8_;
  carry = accumulator._8_8_;

  // Index 2: Compute result[2] = sum(param_2[i]*param_3[j]) where i+j=2 + carry
  operand_a._0_8_ = poly_a[2]; operand_a._8_8_ = 0;
  operand_b._0_8_ = *poly_b; operand_b._8_8_ = 0;
  accumulator = operand_a * operand_b + (undefined1[16]){carry, 0};
  
  operand_a._0_8_ = poly_a[1]; operand_a._8_8_ = 0;
  operand_b._0_8_ = poly_b[1]; operand_b._8_8_ = 0;
  accumulator = operand_a * operand_b + accumulator;
  
  operand_a._0_8_ = *poly_a; operand_a._8_8_ = 0;
  operand_b._0_8_ = poly_b[2]; operand_b._8_8_ = 0;
  accumulator = operand_a * operand_b + accumulator;
  result[2] = accumulator._0_8_;
  carry = accumulator._8_8_;

  // Index 3: Compute result[3] = sum(param_2[i]*param_3[j]) where i+j=3 + carry
  operand_a._0_8_ = *poly_a; operand_a._8_8_ = 0;
  operand_b._0_8_ = poly_b[3]; operand_b._8_8_ = 0;
  accumulator = operand_a * operand_b + (undefined1[16]){carry, 0};
  
  operand_a._0_8_ = poly_a[1]; operand_a._8_8_ = 0;
  operand_b._0_8_ = poly_b[2]; operand_b._8_8_ = 0;
  accumulator = operand_a * operand_b + accumulator;
  
  operand_a._0_8_ = poly_a[2]; operand_a._8_8_ = 0;
  operand_b._0_8_ = poly_b[1]; operand_b._8_8_ = 0;
  accumulator = operand_a * operand_b + accumulator;
  
  operand_a._0_8_ = poly_a[3]; operand_a._8_8_ = 0;
  operand_b._0_8_ = *poly_b; operand_b._8_8_ = 0;
  accumulator = operand_a * operand_b + accumulator;
  result[3] = accumulator._0_8_;
  carry = accumulator._8_8_;

  // Index 4: Compute result[4] = sum(param_2[i]*param_3[j]) where i+j=4 + carry
  operand_a._0_8_ = poly_a[4]; operand_a._8_8_ = 0;
  operand_b._0_8_ = *poly_b; operand_b._8_8_ = 0;
  accumulator = operand_a * operand_b + (undefined1[16]){carry, 0};
  
  operand_a._0_8_ = poly_a[3]; operand_a._8_8_ = 0;
  operand_b._0_8_ = poly_b[1]; operand_b._8_8_ = 0;
  accumulator = operand_a * operand_b + accumulator;
  
  operand_a._0_8_ = poly_a[2]; operand_a._8_8_ = 0;
  operand_b._0_8_ = poly_b[2]; operand_b._8_8_ = 0;
  accumulator = operand_a * operand_b + accumulator;
  
  operand_a._0_8_ = poly_a[1]; operand_a._8_8_ = 0;
  operand_b._0_8_ = poly_b[3]; operand_b._8_8_ = 0;
  accumulator = operand_a * operand_b + accumulator;
  
  operand_a._0_8_ = *poly_a; operand_a._8_8_ = 0;
  operand_b._0_8_ = poly_b[4]; operand_b._8_8_ = 0;
  accumulator = operand_a * operand_b + accumulator;
  result[4] = accumulator._0_8_;
  carry = accumulator._8_8_;

  // Index 5: Compute result[5] = sum(param_2[i]*param_3[j]) where i+j=5 + carry
  operand_a._0_8_ = *poly_a; operand_a._8_8_ = 0;
  operand_b._0_8_ = poly_b[5]; operand_b._8_8_ = 0;
  accumulator = operand_a * operand_b + (undefined1[16]){carry, 0};
  
  operand_a._0_8_ = poly_a[1]; operand_a._8_8_ = 0;
  operand_b._0_8_ = poly_b[4]; operand_b._8_8_ = 0;
  accumulator = operand_a * operand_b + accumulator;
  
  operand_a._0_8_ = poly_a[2]; operand_a._8_8_ = 0;
  operand_b._0_8_ = poly_b[3]; operand_b._8_8_ = 0;
  accumulator = operand_a * operand_b + accumulator;
  
  operand_a._0_8_ = poly_a[3]; operand_a._8_8_ = 0;
  operand_b._0_8_ = poly_b[2]; operand_b._8_8_ = 0;
  accumulator = operand_a * operand_b + accumulator;
  
  operand_a._0_8_ = poly_a[4]; operand_a._8_8_ = 0;
  operand_b._0_8_ = poly_b[1]; operand_b._8_8_ = 0;
  accumulator = operand_a * operand_b + accumulator;
  
  operand_a._0_8_ = poly_a[5]; operand_a._8_8_ = 0;
  operand_b._0_8_ = *poly_b; operand_b._8_8_ = 0;
  accumulator = operand_a * operand_b + accumulator;
  result[5] = accumulator._0_8_;
  carry = accumulator._8_8_;

  // Index 6: Compute result[6] = sum(param_2[i]*param_3[j]) where i+j=6 + carry
  operand_a._0_8_ = poly_a[6]; operand_a._8_8_ = 0;
  operand_b._0_8_ = *poly_b; operand_b._8_8_ = 0;
  accumulator = operand_a * operand_b + (undefined1[16]){carry, 0};
  
  operand_a._0_8_ = poly_a[5]; operand_a._8_8_ = 0;
  operand_b._0_8_ = poly_b[1]; operand_b._8_8_ = 0;
  accumulator = operand_a * operand_b + accumulator;
  
  operand_a._0_8_ = poly_a[4]; operand_a._8_8_ = 0;
  operand_b._0_8_ = poly_b[2]; operand_b._8_8_ = 0;
  accumulator = operand_a * operand_b + accumulator;
  
  operand_a._0_8_ = poly_a[3]; operand_a._8_8_ = 0;
  operand_b._0_8_ = poly_b[3]; operand_b._8_8_ = 0;
  accumulator = operand_a * operand_b + accumulator;
  
  operand_a._0_8_ = poly_a[2]; operand_a._8_8_ = 0;
  operand_b._0_8_ = poly_b[4]; operand_b._8_8_ = 0;
  accumulator = operand_a * operand_b + accumulator;
  
  operand_a._0_8_ = poly_a[1]; operand_a._8_8_ = 0;
  operand_b._0_8_ = poly_b[5]; operand_b._8_8_ = 0;
  accumulator = operand_a * operand_b + accumulator;
  
  operand_a._0_8_ = *poly_a; operand_a._8_8_ = 0;
  operand_b._0_8_ = poly_b[6]; operand_b._8_8_ = 0;
  accumulator = operand_a * operand_b + accumulator;
  result[6] = accumulator._0_8_;
  carry = accumulator._8_8_;

  // Index 7: Compute result[7] = sum(param_2[i]*param_3[j]) where i+j=7 + carry
  operand_a._0_8_ = *poly_a; operand_a._8_8_ = 0;
  operand_b._0_8_ = poly_b[7]; operand_b._8_8_ = 0;
  accumulator = operand_a * operand_b + (undefined1[16]){carry, 0};
  
  operand_a._0_8_ = poly_a[1]; operand_a._8_8_ = 0;
  operand_b._0_8_ = poly_b[6]; operand_b._8_8_ = 0;
  accumulator = operand_a * operand_b + accumulator;
  
  operand_a._0_8_ = poly_a[2]; operand_a._8_8_ = 0;
  operand_b._0_8_ = poly_b[5]; operand_b._8_8_ = 0;
  accumulator = operand_a * operand_b + accumulator;
  
  operand_a._0_8_ = poly_a[3]; operand_a._8_8_ = 0;
  operand_b._0_8_ = poly_b[4]; operand_b._8_8_ = 0;
  accumulator = operand_a * operand_b + accumulator;
  
  operand_a._0_8_ = poly_a[4]; operand_a._8_8_ = 0;
  operand_b._0_8_ = poly_b[3]; operand_b._8_8_ = 0;
  accumulator = operand_a * operand_b + accumulator;
  
  operand_a._0_8_ = poly_a[5]; operand_a._8_8_ = 0;
  operand_b._0_8_ = poly_b[2]; operand_b._8_8_ = 0;
  accumulator = operand_a * operand_b + accumulator;
  
  operand_a._0_8_ = poly_a[6]; operand_a._8_8_ = 0;
  operand_b._0_8_ = poly_b[1]; operand_b._8_8_ = 0;
  accumulator = operand_a * operand_b + accumulator;
  
  operand_a._0_8_ = poly_a[7]; operand_a._8_8_ = 0;
  operand_b._0_8_ = *poly_b; operand_b._8_8_ = 0;
  accumulator = operand_a * operand_b + accumulator;
  result[7] = accumulator._0_8_;
  carry = accumulator._8_8_;

  // Index 8: Compute result[8] = sum(param_2[i]*param_3[j]) where i+j=8 + carry
  operand_a._0_8_ = poly_a[7]; operand_a._8_8_ = 0;
  operand_b._0_8_ = poly_b[1]; operand_b._8_8_ = 0;
  accumulator = operand_a * operand_b + (undefined1[16]){carry, 0};
  
  operand_a._0_8_ = poly_a[6]; operand_a._8_8_ = 0;
  operand_b._0_8_ = poly_b[2]; operand_b._8_8_ = 0;
  accumulator = operand_a * operand_b + accumulator;
  
  operand_a._0_8_ = poly_a[5]; operand_a._8_8_ = 0;
  operand_b._0_8_ = poly_b[3]; operand_b._8_8_ = 0;
  accumulator = operand_a * operand_b + accumulator;
  
  operand_a._0_8_ = poly_a[4]; operand_a._8_8_ = 0;
  operand_b._0_8_ = poly_b[4]; operand_b._8_8_ = 0;
  accumulator = operand_a * operand_b + accumulator;
  
  operand_a._0_8_ = poly_a[3]; operand_a._8_8_ = 0;
  operand_b._0_8_ = poly_b[5]; operand_b._8_8_ = 0;
  accumulator = operand_a * operand_b + accumulator;
  
  operand_a._0_8_ = poly_a[2]; operand_a._8_8_ = 0;
  operand_b._0_8_ = poly_b[6]; operand_b._8_8_ = 0;
  accumulator = operand_a * operand_b + accumulator;
  
  operand_a._0_8_ = poly_a[1]; operand_a._8_8_ = 0;
  operand_b._0_8_ = poly_b[7]; operand_b._8_8_ = 0;
  accumulator = operand_a * operand_b + accumulator;
  result[8] = accumulator._0_8_;
  carry = accumulator._8_8_;

  // Index 9: Compute result[9] = sum(param_2[i]*param_3[j]) where i+j=9 + carry
  operand_a._0_8_ = poly_a[2]; operand_a._8_8_ = 0;
  operand_b._0_8_ = poly_b[7]; operand_b._8_8_ = 0;
  accumulator = operand_a * operand_b + (undefined1[16]){carry, 0};
  
  operand_a._0_8_ = poly_a[3]; operand_a._8_8_ = 0;
  operand_b._0_8_ = poly_b[6]; operand_b._8_8_ = 0;
  accumulator = operand_a * operand_b + accumulator;
  
  operand_a._0_8_ = poly_a[4]; operand_a._8_8_ = 0;
  operand_b._0_8_ = poly_b[5]; operand_b._8_8_ = 0;
  accumulator = operand_a * operand_b + accumulator;
  
  operand_a._0_8_ = poly_a[5]; operand_a._8_8_ = 0;
  operand_b._0_8_ = poly_b[4]; operand_b._8_8_ = 0;
  accumulator = operand_a * operand_b + accumulator;
  
  operand_a._0_8_ = poly_a[6]; operand_a._8_8_ = 0;
  operand_b._0_8_ = poly_b[3]; operand_b._8_8_ = 0;
  accumulator = operand_a * operand_b + accumulator;
  
  operand_a._0_8_ = poly_a[7]; operand_a._8_8_ = 0;
  operand_b._0_8_ = poly_b[2]; operand_b._8_8_ = 0;
  accumulator = operand_a * operand_b + accumulator;
  result[9] = accumulator._0_8_;
  carry = accumulator._8_8_;

  // Index 10: Compute result[10] = sum(param_2[i]*param_3[j]) where i+j=10 + carry
  operand_a._0_8_ = poly_a[7]; operand_a._8_8_ = 0;
  operand_b._0_8_ = poly_b[3]; operand_b._8_8_ = 0;
  accumulator = operand_a * operand_b + (undefined1[16]){carry, 0};
  
  operand_a._0_8_ = poly_a[6]; operand_a._8_8_ = 0;
  operand_b._0_8_ = poly_b[4]; operand_b._8_8_ = 0;
  accumulator = operand_a * operand_b + accumulator;
  
  operand_a._0_8_ = poly_a[5]; operand_a._8_8_ = 0;
  operand_b._0_8_ = poly_b[5]; operand_b._8_8_ = 0;
  accumulator = operand_a * operand_b + accumulator;
  
  operand_a._0_8_ = poly_a[4]; operand_a._8_8_ = 0;
  operand_b._0_8_ = poly_b[6]; operand_b._8_8_ = 0;
  accumulator = operand_a * operand_b + accumulator;
  
  operand_a._0_8_ = poly_a[3]; operand_a._8_8_ = 0;
  operand_b._0_8_ = poly_b[7]; operand_b._8_8_ = 0;
  accumulator = operand_a * operand_b + accumulator;
  result[10] = accumulator._0_8_;
  carry = accumulator._8_8_;

  // Index 11: Compute result[11] = sum(param_2[i]*param_3[j]) where i+j=11 + carry
  operand_a._0_8_ = poly_a[4]; operand_a._8_8_ = 0;
  operand_b._0_8_ = poly_b[7]; operand_b._8_8_ = 0;
  accumulator = operand_a * operand_b + (undefined1[16]){carry, 0};
  
  operand_a._0_8_ = poly_a[5]; operand_a._8_8_ = 0;
  operand_b._0_8_ = poly_b[6]; operand_b._8_8_ = 0;
  accumulator = operand_a * operand_b + accumulator;
  
  operand_a._0_8_ = poly_a[6]; operand_a._8_8_ = 0;
  operand_b._0_8_ = poly_b[5]; operand_b._8_8_ = 0;
  accumulator = operand_a * operand_b + accumulator;
  
  operand_a._0_8_ = poly_a[7]; operand_a._8_8_ = 0;
  operand_b._0_8_ = poly_b[4]; operand_b._8_8_ = 0;
  accumulator = operand_a * operand_b + accumulator;
  result[11] = accumulator._0_8_;
  carry = accumulator._8_8_;

  // Index 12: Compute result[12] = sum(param_2[i]*param_3[j]) where i+j=12 + carry
  operand_a._0_8_ = poly_a[7]; operand_a._8_8_ = 0;
  operand_b._0_8_ = poly_b[5]; operand_b._8_8_ = 0;
  accumulator = operand_a * operand_b + (undefined1[16]){carry, 0};
  
  operand_a._0_8_ = poly_a[6]; operand_a._8_8_ = 0;
  operand_b._0_8_ = poly_b[6]; operand_b._8_8_ = 0;
  accumulator = operand_a * operand_b + accumulator;
  
  operand_a._0_8_ = poly_a[5]; operand_a._8_8_ = 0;
  operand_b._0_8_ = poly_b[7]; operand_b._8_8_ = 0;
  accumulator = operand_a * operand_b + accumulator;
  result[12] = accumulator._0_8_;
  carry = accumulator._8_8_;

  // Index 13: Compute result[13] = sum(param_2[i]*param_3[j]) where i+j=13 + carry
  operand_a._0_8_ = poly_a[6]; operand_a._8_8_ = 0;
  operand_b._0_8_ = poly_b[7]; operand_b._8_8_ = 0;
  accumulator = operand_a * operand_b + (undefined1[16]){carry, 0};
  
  operand_a._0_8_ = poly_a[7]; operand_a._8_8_ = 0;
  operand_b._0_8_ = poly_b[6]; operand_b._8_8_ = 0;
  accumulator = operand_a * operand_b + accumulator;
  result[13] = accumulator._0_8_;
  carry = accumulator._8_8_;

  // Index 14: Compute result[14] = (param_2[7]*param_3[7]) + carry
  operand_a._0_8_ = poly_a[7]; operand_a._8_8_ = 0;
  operand_b._0_8_ = poly_b[7]; operand_b._8_8_ = 0;
  *(undefined1 (*) [16])(result + 14) = operand_a * operand_b + (undefined1[16]){carry, 0};
}
