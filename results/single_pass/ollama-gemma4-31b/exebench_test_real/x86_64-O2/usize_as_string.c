#include <stdint.h>
#include <stddef.h>

char* uint64_to_string(uint64_t value, char *buffer, size_t *out_len) {
    char *end = buffer + 64;
    *end = '\0';
    
    uint64_t current = value;
    char *ptr = end;
    uint64_t magic = 0xcccccccccccccccd;

    while (current > 9) {
        ptr--;
        
        // The multiplication by 0xCCCCCCCCCCCCCCCD and subsequent shift by 3
        // is a fast way to calculate current / 10.
        // high = (current * magic) >> 64
        // quotient = high >> 3
        unsigned __int128 product = (unsigned __int128)current * magic;
        uint64_t high = (uint64_t)(product >> 64);
        uint64_t quotient = high >> 3;
        
        // digit = (current + '0') - (quotient * 10)
        int digit = (int)(current + 48) - (int)(quotient * 10);
        *ptr = (char)digit;
        
        current = quotient;
    }

    // The loop terminates when current <= 9, but the last iteration 
    // where current was > 9 already processed the value.
    // Wait, looking at the assembly: if current is 25, it writes '5', then current becomes 2.
    // Then it checks (2 > 9), which is false, and exits.
    // But in my trace, Iteration 2 had rax=2, wrote '2', then checked (2 > 9).
    // Let's re-verify: the loop condition is based on the value at the START of the iteration.
    // If current = 25:
    // Iter 1: rcx=25. Writes '5'. rdi becomes 2.
    // Check: rcx(25) > 9? Yes.
    // Iter 2: rcx=2. Writes '2'. rdi becomes 0.
    // Check: rcx(2) > 9? No. Exit.
    // Result: "25". Correct.

    *out_len = (size_t)(end - ptr);
    return ptr;
}
