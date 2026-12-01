#include <stdio.h>

void encrypt_string(char *str, int val1, int val2, int len) {
    int key1 = (val1 % 26) + 26;
    int key2 = (val2 % 10) + 10;
    int flag = (val1 < 0 && (val1 & 1)) ? 1 : 0;

    for (int i = 0; i < len; i++) {
        if (str[i] >= 'A' && str[i] <= 'Z') {
            int temp_char = ((str[i] - 'A') + key1) % 26;
            char case_base;
            if (flag == 0) {
                case_base = ((temp_char - 'A') & 1) ? 'A' : 'a';
            } else {
                case_base = ((temp_char - 'A') & 1) ? 'a' : 'A';
            }
            str[i] = (char)(temp_char + case_base);
        } else if (str[i] >= 'a' && str[i] <= 'z') {
            int temp_char = ((str[i] - 'a') + key1) % 26;
            char case_base;
            if (flag == 0) {
                case_base = ((temp_char - 'A') & 1) ? 'a' : 'A';
            } else {
                case_base = ((temp_char - 'A') & 1) ? 'A' : 'a';
            }
            str[i] = (char)(temp_char + case_base);
        } else if (str[i] >= '0' && str[i] <= '9') {
            int temp_char = ((str[i] - '0') + key2) % 10;
            str[i] = (char)(temp_char + '0');
        }
    }
}
