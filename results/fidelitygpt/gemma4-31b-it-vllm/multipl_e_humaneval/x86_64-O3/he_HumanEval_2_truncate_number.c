double calculate_fractional_part(double value)
{
  double integral_part;
  
  if ((unsigned long)value & 0x7FFFFFFFFFFFFFFFull) < 0x8000000000000000ull) {
    integral_part = (double)((unsigned long)((double)(long)value - (double)(-(unsigned long)(value < (double)(long)value) & 0x8000000000000000ull)) | ~0x7FFFFFFFFFFFFFFFull & (unsigned long)value);
  } else {
    integral_part = value;
  }
  return value - integral_part;
} //fixed
