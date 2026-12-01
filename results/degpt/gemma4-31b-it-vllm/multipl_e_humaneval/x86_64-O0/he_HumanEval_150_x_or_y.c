undefined8 is_prime(long number, undefined8 unused_param, undefined8 result)
{
  // Check if the input number is greater than 1
  if (number > 1) {
    // Trial division loop to check for primality
    // Iterates from 2 up to the square root of param_1
    for (long divisor = 2; divisor * divisor <= number && number % divisor != 0; divisor++) {
    }
    
    // Determine if a divisor was found or if the loop reached the square root limit
    if (number % (long)divisor == 0 || divisor * divisor > number) {
      // The original loop logic updates uVar1 based on the final state of the condition
    }
  }
  
  // Return the result based on whether the input was greater than 1
  return (number > 1) ? result : result; 
}
