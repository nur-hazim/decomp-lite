double calculate_median(double *input_array, unsigned long length)
{
  double *temp_array;
  unsigned long i;
  long j;
  double median;

  if (length == 0) {
    return 0.0;
  }

  temp_array = (double *)malloc(length * sizeof(double));
  median = 0.0;

  if (temp_array != NULL) {
    memcpy(temp_array, input_array, length * sizeof(double)); //fixed I6
    for (i = 1; i < length; i++) {
      double current_val = temp_array[i]; //fixed I1
      j = i - 1;
      do {
        if (temp_array[j] <= current_val) break; //fixed I1
        temp_array[j + 1] = temp_array[j]; //fixed I1
        j = j - 1;
      } while (j >= 0); //fixed I3
      temp_array[j + 1] = current_val; //fixed I1
    }

    if ((length & 1) != 0) {
      median = temp_array[length / 2]; //fixed I1
    } else {
      median = (temp_array[length / 2] + temp_array[(length / 2) - 1]) * 0.5; //fixed I1, I2
    }
    free(temp_array);
  }
  return median;
} //fixed
