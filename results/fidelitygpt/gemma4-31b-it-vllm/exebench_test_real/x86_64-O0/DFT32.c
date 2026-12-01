void fast_fourier_transform(float *data, float *twiddle_factors)
{
  int i;
  int j;
  int k;
  float temp_real;
  float temp_imag;
  float real_part;
  float imag_part;
  float wr;
  float wi;

  for (i = 0; i < 32; i += 4) {
    temp_real = data[i] + data[i + 1];
    temp_imag = data[i] - data[i + 1];
    real_part = data[i + 2] + data[i + 3];
    imag_part = data[i + 2] - data[i + 3];
    data[i] = temp_real + real_part;
    data[i + 2] = temp_real - real_part;
    data[i + 1] = temp_imag + imag_part;
    data[i + 3] = temp_imag - imag_part;
  }

  for (i = 0; i < 32; i += 8) {
    temp_real = data[i];
    temp_imag = data[i + 4];
    data[i] = temp_real + temp_imag;
    data[i + 4] = temp_real - temp_imag;
    
    real_part = data[i + 2];
    data[i + 2] = real_part + data[i + 6];
    data[i + 6] = real_part - data[i + 6];
    
    imag_part = data[i + 1];
    wr = twiddle_factors[0] * (data[i + 5] + data[i + 7]);
    wi = twiddle_factors[0] * (data[i + 5] - data[i + 7]);
    data[i + 1] = imag_part + wr;
    data[i + 5] = imag_part - wr;
    
    real_part = data[i + 3];
    data[i + 3] = real_part + wi;
    data[i + 7] = real_part - wi;
  }

  for (i = 0; i < 32; i += 16) {
    k = 2;
    temp_real = data[i];
    temp_imag = data[i + 8];
    data[i] = temp_real + temp_imag;
    data[i + 8] = temp_real - temp_imag;
    
    real_part = data[i + 4];
    data[i + 4] = real_part + data[i + 12];
    data[i + 12] = real_part - data[i + 12];
    
    for (j = 1; j < 4; j++) {
      wr = twiddle_factors[k];
      wi = twiddle_factors[k + 8];
      real_part = data[j + i];
      imag_part = data[(i - j) + 8];
      temp_real = data[(i - j) + 16] * wr + data[(j + i) + 8] * wi;
      temp_imag = data[(j + i) + 8] * wr - data[(i - j) + 16] * wi;
      k += 2;
      data[j + i] = real_part + temp_real;
      data[(j + i) + 8] = real_part - temp_real;
      data[(i - j) + 8] = imag_part + temp_imag;
      data[(i - j) + 16] = imag_part - temp_imag;
    }
  }

  k = 1;
  temp_real = data[0];
  data[0] = temp_real + data[16];
  data[16] = temp_real - data[16];
  
  real_part = data[8];
  data[8] = real_part + data[24];
  data[24] = real_part - data[24];
  
  for (j = 1; j < 8; j++) {
    wr = twiddle_factors[k];
    wi = twiddle_factors[k + 8];
    real_part = data[j];
    imag_part = data[-j + 16];
    temp_real = data[-j + 32] * wr + data[j + 16] * wi;
    temp_imag = data[j + 16] * wr - data[-j + 32] * wi;
    k++;
    data[j] = real_part + temp_real;
    data[j + 16] = real_part - temp_real;
    data[-j + 16] = imag_part + temp_imag;
    data[-j + 32] = imag_part - temp_imag;
  }
} //fixed
