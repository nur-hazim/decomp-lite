void complex_multiply(float *complex_nums)
{
  float real_sum;
  float real_diff;
  float imag_sum;
  float imag_diff;
  
  real_sum = complex_nums[0] + complex_nums[1];
  real_diff = complex_nums[0] - complex_nums[1];
  imag_sum = complex_nums[2] + complex_nums[3];
  imag_diff = complex_nums[2] - complex_nums[3];
  
  complex_nums[0] = real_sum + imag_sum;
  complex_nums[2] = real_sum - imag_sum;
  complex_nums[1] = real_diff + imag_diff;
  complex_nums[3] = real_diff - imag_diff;
} //fixed
