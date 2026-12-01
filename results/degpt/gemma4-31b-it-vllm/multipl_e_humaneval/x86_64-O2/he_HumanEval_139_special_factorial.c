long calculate_superfactorial(long n)
{
  long counter = 1; // Loop counter
  long superfactorial = 1; // Accumulator for the final result (superfactorial)
  long factorial = 1; // Accumulator for the current factorial

  if (n > 0) {
    do {
      factorial *= counter++; // Calculate factorial of current counter: lVar3 = n!
      superfactorial *= factorial;   // Multiply result by current factorial: lVar2 = 1! * 2! * ... * n!
    } while (counter != n + 1);
  }
  return superfactorial;
}
