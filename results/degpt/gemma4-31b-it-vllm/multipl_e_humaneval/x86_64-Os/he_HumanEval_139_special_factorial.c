long calculate_superfactorial(long n)
{
  long current_factorial = 1; // Stores the current factorial (n!)
  long superfactorial = 1; // Stores the superfactorial (product of factorials)
  
  for (long i = 1; i <= n; i++) {
    current_factorial *= i; // Calculate factorial of current index: lVar2 = lVar1!
    superfactorial *= current_factorial; // Accumulate product: lVar3 = 1! * 2! * ... * param_1!
  }
  
  return superfactorial; // Return the resulting superfactorial
}
