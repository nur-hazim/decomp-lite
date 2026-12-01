void calculate_metrics(long input_val, int *out_metric1, int *out_metric2, int *out_metric3)
{
  long base_calc;
  int metric1;
  int metric2;
  int metric3;
  unsigned long remainder;
  int temp_val;
  
  if (input_val - 1U < 0x1fffffffffff82d2) {
    base_calc = input_val * 4 + 0x1f4b3;
    remainder = (base_calc % 0x23ab1) | 3;
    metric1 = (int)(base_calc / 0x23ab1) * 100 + (int)(remainder / 0x5b5);
    temp_val = ((int)(remainder % 0x5b5 >> 2) + 1) * 5 - 3;
    metric3 = (int)((temp_val % 0x99) / 5) + 1;
    metric2 = temp_val / 0x99 + 3;
    if (temp_val > 0x5f9) {
      metric1 = metric1 + 1;
      metric2 = temp_val / 0x99 - 9;
    }
    metric1 = metric1 - 0x12c0;
    if (metric1 < 1) {
      metric1 = metric1 - 1;
    }
  }
  else {
    metric1 = 0;
    metric2 = 0;
    metric3 = 0;
  }
  *out_metric1 = metric1;
  *out_metric2 = metric2;
  *out_metric3 = metric3;
} //fixed
