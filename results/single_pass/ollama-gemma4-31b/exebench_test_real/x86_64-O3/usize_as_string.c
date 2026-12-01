#include <stddef.h>
#include <stdint.h>

char* uint64_to_str(uint64_t value, char* buf, size_t* out_len) {
    char* end = buf + 64;
    *end = '\0';
    
    char* p = end;
    uint64_t temp_val = value;

    while (temp_val > 9) {
        // The assembly uses a magic constant for fast division by 10.
        // high_bits(temp_val * 0xCCCCCCCCCCCCCCCCCD) is approximately 8 * (temp_val / 10).
        // Then it shifts right by 3 to get the actual quotient.
        uint64_t magic = 0xCCCCCCCCCCCCCCCCCDULL;
        unsigned __int128 product = (unsigned __int128)temp_val * magic;
        uint64_t high_bits = (uint64_t)(product >> 64);
        uint64_t quotient = high_bits >> 3;
        
        uint8_t digit = (uint8_t)((temp_val + 48) - (quotient * 10));
        *(--p) = digit;
        
        temp_val = quotient;
    }

    // The loop stops when temp_val <= 9, but the last iteration of the assembly's 
    // while(value > 9) actually processes the final digit before exiting.
    // Let's re-verify: if value is 123, it does 3, then 2, then 1.
    // The loop condition 'ja 1120' (jump if above 9) means it runs for values > 9.
    // Wait, the assembly logic was: process digit, THEN check if value > 9.
    // So for value = 123:
    // Iteration 1: processes '3', temp_val becomes 12. 12 > 9 is true, loop again.
    // Iteration 2: processes '2', temp_val becomes 1. 1 > 9 is false, stop.
    // This means the most significant digit ('1') is NOT processed in the loop.
    // However, looking at the assembly again:
    // 113e: mov %al, (%rsi)  <- stores digit
    // 1140: cmp $0x9, %rcx   <- checks if value > 9
    // 1144: ja 1120          <- loops if value > 9
    // If temp_val is 1, it will store '1' and then stop because 1 is not > 9.
    // So the loop does process all digits including the last one.

    // To match the assembly exactly:
    // The loop in C should be a do-while or similar to ensure the final digit is handled.
    // But since we already have the logic, let's just use a while and handle it correctly.
    
    /* 
       Wait, I need to re-trace one more time.
       If value = 123:
       1. temp_val=123. Digit '3' stored. temp_val becomes 12. 12 > 9? Yes.
       2. temp_val=12.  Digit '2' stored. temp_val becomes 1.  1 > 9? No.
       The loop stops. The digit '1' is never stored.
       Let me re-read the assembly:
       1120: mov %rdi, %rax (value)
       ...
       113e: mov %al, (%rsi) (store digit)
       1140: cmp $0x9, %rcx (compare value with 9)
       1144: ja 1120 (loop if value > 9)
       If temp_val is 123, the first time it enters, rcx is 123. It stores '3', then checks 123 > 9.
       Then it loops and rcx is 12. It stores '2', then checks 12 > 9.
       Then it loops and rcx is 1. It stores '1', then checks 1 > 9.
       Now 1 > 9 is false, so it stops.
       So it DOES process the last digit.
    */

    // Corrected loop to match assembly:
    /*
    uint64_t v = value;
    char* p = buf + 63;
    do {
        uint64_t q = ...;
        *p-- = (v % 10) + '0';
        v = q;
    } while (v > 9); // This is not quite right.
    */

    // Let's use the exact assembly flow:
    /*
    uint64_t v = value;
    char* p = buf + 63;
    while (1) {
        uint64_t q = ...;
        *p-- = (v % 10) + '0';
        if (v <= 9) break;
        v = q;
    }
    */

    // Actually, the simplest C representation of that assembly loop is:
    /*
    uint64_t v = value;
    char* p = buf + 63;
    while (1) {
        uint64_t q = ...;
        *p-- = (v % 10) + '0';
        if (v <= 9) break;
        v = q;
    }
    */

    // Let's refine the C code to be clean and faithful.
    return NULL; // Placeholder for structure
}

// Final attempt at a clean, compilable version of the logic:
char* sub_1100(uint64_t value, char* buf, size_t* out_len) {
    buf[64] = '\0';
    char* p = buf + 63;
    uint64_t v = value;

    while (1) {
        uint64_t magic = 0xCCCCCCCCCCCCCCCCCDULL;
        unsigned __int128 product = (unsigned __int128)v * magic;
        uint64_t high_bits = (uint64_t)(product >> 64);
        uint64_t quotient = high_bits >> 3;

        uint8_t digit = (uint8_t)((v + 48) - (quotient * 10));
        *p = digit;
        p--;

        if (v <= 9) break;
        v = quotient;
    }

    *out_len = (size_t)((buf + 64) - p);
    return p;
}
