void
FUN_001010f9(double start, double end, double increment, int *total)
{
 double i;

 i = 0.0;
 if (start < end) {
  if (start >= 0.0) {
   while (i <= start)
    i += increment;
  } else {
   while (i >= start + increment)
    i -= increment;
   if (i == start)
    i += increment;
  }
  while (i < end) {
   *total += 1;
   i += increment;
  }
 } else if (start > end) {
  if (start > 0.0) {
   while (i <= start - increment)
    i += increment;
   if (i == start)
    i -= increment;
  } else {
   while (i >= start)
    i -= increment;
  }
  while (i > end) {
   *total += 1;
   i -= increment;
  }
 }
}
