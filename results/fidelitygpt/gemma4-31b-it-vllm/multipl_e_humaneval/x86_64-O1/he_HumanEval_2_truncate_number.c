double calculate_fractional_part(double value)
{
  double integral_part;
  
  if ((unsigned long)value & 0x7FFFFFFFFFFFFFFFL) {
    integral_part = (double)((unsigned long)value & 0x7FFFFFFFFFFFFFFFL);
  } else {
    integral_part = 0.0;
  }
  return value - integral_part;
} //fixed
