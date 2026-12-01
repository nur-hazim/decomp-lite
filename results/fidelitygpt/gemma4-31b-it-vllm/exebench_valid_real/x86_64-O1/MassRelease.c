void process_values(double *val1, double *val2, double *val3, double *val4)
{
  double current_val1;
  double scaled_val1;
  double transfer_amount;
  
  current_val1 = *val1;
  if (current_val1 <= MIN_THRESHOLD) { //fixed I2
    transfer_amount = *val2;
    if (current_val1 <= *val2) {
      transfer_amount = current_val1;
    }
    *val4 = transfer_amount + *val4;
    *val1 = *val1 - transfer_amount;
    *val2 = 0.0;
    return; //fixed I5
  }
  
  scaled_val1 = current_val1 * SCALE_FACTOR_A; //fixed I2
  transfer_amount = *val2;
  if (scaled_val1 <= transfer_amount) {
    *val4 = scaled_val1 + *val4;
    *val1 = *val1 - scaled_val1;
    *val2 = *val2 - scaled_val1;
    
    double extra_amount = 0.0; //fixed I4
    if (MIN_THRESHOLD <= *val1) { //fixed I2
      extra_amount = *val1 - MIN_THRESHOLD; //fixed I2
      if (current_val1 * SCALE_FACTOR_B <= extra_amount) { //fixed I2
        extra_amount = current_val1 * SCALE_FACTOR_B; //fixed I2
      }
    }
    *val3 = extra_amount + *val3;
    *val1 = *val1 - extra_amount;
    return; //fixed I6, I5
  }
  
  transfer_amount = *val2;
  if (current_val1 <= transfer_amount) {
    transfer_amount = current_val1;
  }
  *val4 = transfer_amount + *val4;
  *val1 = *val1 - transfer_amount;
  return; //fixed I5
} //fixed
