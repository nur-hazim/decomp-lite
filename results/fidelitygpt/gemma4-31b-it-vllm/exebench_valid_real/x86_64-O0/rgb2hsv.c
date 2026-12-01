void calculate_range_metrics(int val1, int val2, int val3, int *result_metric, int *result_ratio, int *result_max)
{
  int max_val; //fixed
  int min_val; //fixed
  
  max_val = val1;
  if (val1 <= val2) {
    max_val = val2;
  }
  if (max_val < val3) {
    max_val = val3;
  }
  
  min_val = val1;
  if (val2 <= val1) {
    min_val = val2;
  }
  if (val3 < min_val) {
    min_val = val3;
  }
  
  if (max_val == 0) {
    *result_max = 0;
    *result_metric = 0;
    *result_ratio = 0;
  }
  else {
    if (max_val == min_val) {
      *result_metric = 0;
    }
    else if ((max_val == val1) && (val3 <= val2)) {
      *result_metric = ((val2 - val3) * 600) / (max_val - min_val);
    }
    else if ((max_val == val1) && (val2 < val3)) {
      *result_metric = (((val2 - val3) * 60) / (max_val - min_val) + 360) * 10; //fixed
    }
    else if (max_val == val2) {
      *result_metric = (((val3 - val1) * 60) / (max_val - min_val) + 120) * 10; //fixed
    }
    else {
      *result_metric = (((val1 - val2) * 60) / (max_val - min_val) + 240) * 10; //fixed
    }
    
    while (*result_metric < 0) {
      *result_metric = *result_metric + 3600; //fixed
    }
    while (3600 - 1 < *result_metric) { //fixed
      *result_metric = *result_metric - 3600; //fixed
    }
    
    *result_ratio = ((max_val - min_val) * 255) / max_val; //fixed
    *result_max = max_val;
  }
} //fixed
