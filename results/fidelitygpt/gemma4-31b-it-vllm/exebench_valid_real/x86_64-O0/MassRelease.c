void process_values(double *val1, double *val2, double *val3, double *val4)
{
  double min_val;
  double temp_val;
  
  if (*val1 <= 0.0) { //fixed I2
    if (*val1 <= *val2) {
      min_val = *val1;
    }
    else {
      min_val = *val2;
    }
    *val4 = *val4 + min_val;
    *val1 = *val1 - min_val;
    *val2 = 0.0;
  }
  else {
    min_val = 1.0 * *val1; //fixed I2
    temp_val = 0.5 * *val1; //fixed I2
    if (*val2 < min_val) {
      if (*val1 <= *val2) {
        min_val = *val1;
      }
      else {
        min_val = *val2;
      }
      *val4 = *val4 + min_val;
      *val1 = *val1 - min_val;
    }
    else {
      *val4 = *val4 + min_val;
      *val1 = *val1 - min_val;
      *val2 = *val2 - min_val;
      if (0.0 <= *val1) { //fixed I2
        if (*val1 - 0.0 < temp_val) { //fixed I2
          temp_val = *val1 - 0.0; //fixed I2
        }
      }
      else {
        temp_val = 0.0;
      }
      *val3 = *val3 + temp_val;
      *val1 = *val1 - temp_val;
      process_values(val1, val2, val3, val4);
    }
  }
} //fixed I5
