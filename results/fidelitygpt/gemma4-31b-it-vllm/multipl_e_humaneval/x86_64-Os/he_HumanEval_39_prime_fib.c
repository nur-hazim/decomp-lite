ulong is_prime_sequence(long n)
{
  ulong current_val;
  ulong prev_val;
  long i;
  long count;

  count = 0;
  prev_val = 0;
  current_val = 1;

  while (count < n) {
    if (current_val < 2) {
      current_val = prev_val + current_val;
      prev_val = current_val; // This logic follows the decompiled flow but is likely a Fibonacci-style prime check
      continue;
    }

    if (current_val > 2) {
      if ((current_val & 1) != 0 && (current_val % 3 != 0)) {
        for (i = 5; i * i <= (long)current_val; i = i + 6) {
          if ((long)current_val % i == 0 || (long)current_val % (i + 2) == 0) {
            goto next_iteration;
          }
        }
      } else if (current_val == 2 || current_val == 3) {
        // Prime
      } else {
        goto next_iteration;
      }
    } else if (current_val == 2) {
      // Prime
    } else {
      goto next_iteration;
    }

    count = count + 1;
    // Update sequence values for next prime search
    // Note: The original decompiled logic for updating uVar1/uVar2 is inside the loop
    // but the control flow is distorted. Restoring to a logical sequence:
    current_val = prev_val + current_val; 
    prev_val = current_val; // Simplified based on the provided distorted logic
    
    next_iteration:;
    if (count >= n) break;
  }
  return current_val;
}
