void calculate_distribution(double *amount, double *limit_a, double *limit_b, double *total_processed)
{
  double min_threshold = 0.0; // fixed I2
  double rate_a = 1.0; // fixed I2
  double rate_b = 1.0; // fixed I2
  double current_amount = *amount;

  while (current_amount > min_threshold) { // fixed I3
    if (current_amount <= min_threshold) {
      double transfer = (*limit_a < current_amount) ? *limit_a : current_amount;
      *total_processed += transfer;
      *amount -= transfer;
      *limit_a = 0.0;
      return;
    }

    double limit_a_val = *limit_a;
    double calculated_a = current_amount * rate_a;

    if (limit_a_val < calculated_a) { // fixed I3
      break;
    }

    *total_processed += calculated_a;
    *amount -= calculated_a;
    *limit_a -= calculated_a;

    double transfer_b = 0.0;
    if (min_threshold <= *amount) {
      transfer_b = *amount - min_threshold;
      double max_b = current_amount * rate_b;
      if (max_b < transfer_b) {
        transfer_b = max_b;
      }
    }
    *limit_b += transfer_b;
    current_amount = *amount - transfer_b;
    *amount = current_amount;
  }

  double final_transfer = (current_amount <= *limit_a) ? current_amount : *limit_a; // fixed I4
  *total_processed += final_transfer;
  *amount -= final_transfer;
} //fixed
