#include <stdio.h>

void encrypt_string(char *str, int start, int shift, int len, int flag) {
    for (int i = start; i < len; i++) {
        char c = str[i];
        if (c >= 'A' && c <= 'Z') {
            int val = (c - 'A' + shift) % 26;
            char res;
            if (flag != 0) {
                res = (val % 2 == 0) ? 'a' : 'A';
            } else {
                res = (val % 2 == 0) ? 'A' : 'a';
            }
            shift += res;
            str[i] = (char)(shift & 0xFF);
        } else if (c >= 'a' && c <= 'z') {
            int val = (c - 'a' + shift) % 26;
            char res;
            if (flag != 0) {
                res = (val % 2 == 0) ? 'A' : 'a';
            } else {
                res = (val % 2 == 0) ? 'a' : 'A';
            }
            shift += res;
            str[i] = (char)(shift & 0xFF);
        } else if (c >= '0' && c <= '9') {
            int val = (c - '0' + shift) % 10;
            char res = '0' + val;
            shift += res;
            str[i] = (char)(shift & 0xFF);
        }
    }
}

/* The original function signature based on the assembly is:
   sub_10f9(char *rdi, int esi, int edx, int ecx)
   where rdi=str, esi=start, edx=shift, ecx=len.
   The flag (r9d) was actually passed as the 3rd argument in some contexts, 
   but looking at the assembly:
   10fd: mov %esi,%eax  (arg2)
   10ff: mov %edx,%r9d  (arg3 -> flag)
   1102: mov %ecx,%r11d (arg4 -> len)
   Wait, the shift is actually derived from arg3 as well? 
   Let's re-examine.
*/

void sub_10f9(char *str, int start, int shift_and_flag, int len) {
    int flag = shift_and_flag;
    int current_shift = shift_and_flag;
    for (int i = start; i < len; i++) {
        char c = str[i];
        if (c >= 'A' && c <= 'Z') {
            int val = (c - 'A' + current_shift) % 26;
            char res;
            if (flag != 0) {
                res = (val % 2 == 0) ? 'a' : 'A';
            } else {
                res = (val % 2 == 0) ? 'A' : 'a';
            }
            current_shift += res;
            str[i] = (char)(current_shift & 0xFF);
        } else if (c >= 'a' && c <= 'z') {
            int val = (c - 'a' + current_shift) % 26;
            char res;
            if (flag != 0) {
                res = (val % 2 == 0) ? 'A' : 'a';
            } else {
                res = (val % 2 == 0) ? 'a' : 'A';
            }
            current_shift += res;
            str[i] = (char)(current_shift & 0xFF);
        } else if (c >= '0' && c <= '9') {
            int val = (c - '0' + current_shift) % 10;
            char res = '0' + val;
            current_shift += res;
            str[i] = (char)(current_shift & 0xFF);
        }
    }
}
