#include <stddef.h>

void itob(long n, char *dest) {
    char buf[104];
    int i = 0;
    int is_negative = 0;
    long val = n;

    if (n < 0) {
        val = -n;
        is_negative = 1;
    }

    long temp_val = val;
    while (temp_val > 1) {
        buf[i++] = (char)((temp_val & 1) + '0');
        temp_val >>= 1;
    }
    buf[i++] = (char)((temp_val & 1) + '0');

    int len = i;
    buf[i] = is_negative ? '-' : ' ';

    for (int j = 0; j <= len; j++) {
        dest[j] = buf[len - j];
    }
    
    // The assembly logic for the copy loop and null terminator:
    // It copies from buf[len] down to buf[0] into dest[0] up to dest[len].
    // Then it sets dest[len + 1] = 0.
    // Let's re-verify the indices based on the assembly trace.
    // For n=6, len=3 (bits '0','1','1'), buf[3]=' '.
    // Loop: dest[0]=buf[3], dest[1]=buf[2], dest[2]=buf[1], dest[3]=buf[0].
    // Null terminator: dest[4] = 0.
    // This means the string is " 110".
}

/* 
   Wait, looking closer at the assembly again, the copy loop and null terminator are:
   - The binary conversion loop runs while (r9 > 1).
   - For n=6, it writes buf[0]='0', buf[1]='1', then exits when r9=1.
   - But wait, the last iteration where r9=1 still executes the body!
   - Let's re-trace:
     n=6: 
     Iter 1: rax=6, r9=6, buf[0]='0', n=3, i=1. (r9 > 1 is true)
     Iter 2: rax=3, r9=3, buf[1]='1', n=1, i=2. (r9 > 1 is true)
     Iter 3: rax=1, r9=1, buf[2]='1', n=0, i=3. (r9 > 1 is false)
     So len = 3. Sign char at buf[3].
     Copy loop runs from j=0 to len (inclusive), so it copies buf[3], buf[2], buf[1], buf[0].
     Then dest[len + 1] = 0.
*/

void sub_1120(long n, char *dest) {
    char buf[104];
    int i = 0;
    int is_neg = 0;
    long val = n;

    if (n < 0) {
        val = -n;
        is_neg = 1;
    }

    long temp = val;
    while (temp > 1) {
        buf[i++] = (char)((temp & 1) + '0');
        temp >>= 1;
    }
    buf[i++] = (char)((temp & 1) + '0');

    int len = i;
    buf[i] = is_neg ? '-' : ' ';

    for (int j = 0; j <= len; j++) {
        dest[j] = buf[len - j];
    }
    dest[len + 1] = '\0';
}
