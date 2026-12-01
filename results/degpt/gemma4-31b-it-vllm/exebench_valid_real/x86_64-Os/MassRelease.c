void process_balances(double *current_balance, double *available_funds, double *excess_accumulator, double *total_processed)
{
  // Load global configuration constants
  double threshold = GLOBAL_THRESHOLD; // Threshold value
  double rate_factor = GLOBAL_RATE; // Multiplier/Rate factor
  double ratio_limit = GLOBAL_RATIO; // Limit/Ratio factor

  while (true) {
    // Check if current value is below or equal to the threshold
    if (*current_balance <= threshold) {
      double transfer_amount = *available_funds;
      // Ensure we don't subtract more than available in param_1
      if (*current_balance <= transfer_amount) {
        transfer_amount = *current_balance;
      }
      *total_processed += transfer_amount; // Accumulate result in param_4
      *current_balance -= transfer_amount; // Deduct from param_1
      *available_funds = 0.0;    // Reset param_2
      return;
    }

    // Calculate incremental step based on rate factor
    double incremental_step = *current_balance * rate_factor;
    // Exit loop if param_2 cannot cover the calculated step
    if (*available_funds < incremental_step) break;

    // Process the incremental step
    *total_processed += incremental_step;
    *current_balance -= incremental_step;
    *available_funds -= incremental_step;

    // Calculate overflow or excess value for param_3
    double transfer_amount = 0.0;
    if (threshold <= *current_balance) {
      transfer_amount = *current_balance - threshold;
      // Cap the excess value using the ratio factor
      if (*current_balance * ratio_limit <= transfer_amount) {
        transfer_amount = *current_balance * ratio_limit;
      }
    }
    *excess_accumulator += transfer_amount; // Accumulate excess in param_3
    *current_balance -= transfer_amount; // Deduct excess from param_1
  }

  // Final cleanup: process remaining balance of param_2
  double transfer_amount = *available_funds;
  if (*current_balance <= transfer_amount) {
    transfer_amount = *current_balance;
  }
  *total_processed += transfer_amount;
  *current_balance -= transfer_amount;
}
