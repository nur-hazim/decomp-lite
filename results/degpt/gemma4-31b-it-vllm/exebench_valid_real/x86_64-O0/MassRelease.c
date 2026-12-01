void process_transfer(double *balance_a, double *balance_b, double *excess_accumulator, double *transfer_accumulator)
{
  double transfer_amount;

  // Check if param_1 is below the minimum threshold
  if (*balance_a <= MIN_THRESHOLD) {
    // Determine the smaller of param_1 and param_2 to transfer
    transfer_amount = (*balance_a <= *balance_b) ? *balance_a : *balance_b;
    *transfer_accumulator += transfer_amount; // Accumulate transferred amount in param_4
    *balance_a -= transfer_amount; // Deduct from param_1
    *balance_b = 0.0;    // Reset param_2
  }
  else {
    // Calculate a proportional value based on a constant multiplier
    transfer_amount = PROPORTIONAL_MULTIPLIER * *balance_a;
    
    if (*balance_b < transfer_amount) {
      // If param_2 is insufficient, transfer the minimum of param_1 and param_2
      double min_transfer = (*balance_a <= *balance_b) ? *balance_a : *balance_b;
      *transfer_accumulator += min_transfer;
      *balance_a -= min_transfer;
    }
    else {
      // Transfer the calculated proportional amount
      *transfer_accumulator += transfer_amount;
      *balance_a -= transfer_amount;
      *balance_b -= transfer_amount;
      
      // Calculate excess amount above the threshold
      double excess_amount = (MIN_THRESHOLD <= *balance_a) ? *balance_a - MIN_THRESHOLD : 0.0;
      
      // Calculate a limit based on the ratio of transferred amount to multiplier
      double excess_limit = LIMIT_RATIO * (transfer_amount / PROPORTIONAL_MULTIPLIER); 
      
      // Cap the excess amount by the calculated limit
      if (excess_amount > excess_limit) {
        excess_amount = excess_limit;
      }
      
      *excess_accumulator += excess_amount; // Accumulate capped excess in param_3
      *balance_a -= excess_amount; // Deduct from param_1
      
      // Recursively process remaining values
      process_transfer(balance_a, balance_b, excess_accumulator, transfer_accumulator);
    }
  }
}
