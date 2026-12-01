void calculate_distribution(double *remaining_amount, double *current_balance, double *overflow_accumulator, double *total_processed)
{
  double min_threshold = 0.0; // Fixed I2: DAT_00102000
  double multiplier_a = 1.0;   // Fixed I2: DAT_00102008
  double multiplier_b = 1.0;   // Fixed I2: DAT_00102010
  double current_val;
  double balance_val;
  double processed_val;
  double calculated_limit;
  double adjustment;

  while (1) { // Fixed I3: Control flow reconstruction
    current_val = *remaining_amount;
    balance_val = *current_balance;
    processed_val = *total_processed;

    if (current_val <= min_threshold) {
      if (current_val <= balance_val) {
        balance_val = current_val;
      }
      *total_processed = processed_val + balance_val;
      *remaining_amount = *remaining_amount - balance_val;
      *current_balance = 0.0;
      return; // Fixed I5: Return anomaly
    }

    calculated_limit = current_val * multiplier_a;
    if (balance_val < calculated_limit) {
      break; // Fixed I3: Control flow reconstruction
    }

    *total_processed = processed_val + calculated_limit;
    *remaining_amount = *remaining_amount - calculated_limit;
    *current_balance = *current_balance - calculated_limit;

    adjustment = 0.0;
    if (min_threshold <= *remaining_amount) {
      adjustment = *remaining_amount - min_threshold;
      if (current_val * multiplier_b <= adjustment) {
        adjustment = current_val * multiplier_b;
      }
    }
    *overflow_accumulator = *overflow_accumulator + adjustment;
    *remaining_amount = *remaining_amount - adjustment;
  }

  if (current_val <= balance_val) {
    balance_val = current_val;
  }
  *total_processed = processed_val + balance_val;
  *remaining_amount = *remaining_amount - balance_val;
} //fixed
