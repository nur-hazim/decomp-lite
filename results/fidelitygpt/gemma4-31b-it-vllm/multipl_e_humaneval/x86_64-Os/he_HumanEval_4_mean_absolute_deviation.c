double calculate_variance(double *data, long length)

{
  long i;
  double sum;
  double mean;
  double variance_sum;
  
  variance_sum = 0.0;
  if (length != 0) {
    sum = 0.0;
    for (i = 0; i < length; i++) {
      sum = sum + data[i]; //fixed
    }
    
    mean = sum / (double)length;
    variance_sum = 0.0;
    for (i = 0; i < length; i++) {
      double diff = data[i] - mean; //fixed
      variance_sum = variance_sum + (diff * diff); //fixed
    }
    variance_sum = variance_sum / (double)length;
  }
  return variance_sum;
} //fixed
