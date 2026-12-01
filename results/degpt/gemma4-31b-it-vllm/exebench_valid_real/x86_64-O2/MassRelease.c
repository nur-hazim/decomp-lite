void process_balance_allocation(double *primary_balance, double *secondary_balance, double *auxiliary_balance, double *total_processed)
{
  // Load global configuration constants
  double threshold = MIN_THRESHOLD; // Threshold/Minimum value
  double multiplier_a = RATIO_A; // Multiplier/Ratio A
  double multiplier_b = RATIO_B; // Multiplier/Ratio B
  double current_primary = *primary_balance;     // Local copy of primary balance
  double current_secondary;

  while (true) {
    // Check if primary balance is below the minimum threshold
    if (current_primary <= threshold) {
      // Determine the smaller of the two balances to finalize the transaction
      double amount = (*secondary_balance < current_primary) ? *secondary_balance : current_primary;
      if (amount < threshold) amount = threshold; 
      
      double final_val = (*secondary_balance < current_primary) ? *secondary_balance : current_primary;
      
      // Update totals and clear secondary balance
      *total_processed += final_val;
      *primary_balance -= final_val;
      *secondary_balance = 0.0;
      return;
    }

    current_secondary = *secondary_balance;
    // Calculate allocation based on Ratio A
    double allocation_amount = current_primary * multiplier_a;
    
    // Exit loop if secondary balance is insufficient for the calculated allocation
    if (current_secondary < allocation_amount) break;

    // Deduct allocation from balances and add to total
    *total_processed += allocation_amount;
    *primary_balance -= allocation_amount;
    *secondary_balance -= allocation_amount;

    // Calculate overflow/adjustment based on Ratio B
    double adjustment_amount = 0.0;
    if (threshold <= *primary_balance) {
      adjustment_amount = *primary_balance - threshold;
      if (current_primary * multiplier_b <= adjustment_amount) {
        adjustment_amount = current_primary * multiplier_b;
      }
    }
    
    // Update auxiliary balance and refresh local primary balance copy
    *auxiliary_balance += adjustment_amount;
    current_primary = *primary_balance - adjustment_amount;
    *primary_balance = current_primary;
  }

  // Final cleanup: process remaining balance if loop was broken
  current_secondary = *secondary_balance; 
  if (current_primary <= current_secondary) {
    current_secondary = current_primary;
  }
  *total_processed += current_secondary;
  *primary_balance -= current_secondary;
}
