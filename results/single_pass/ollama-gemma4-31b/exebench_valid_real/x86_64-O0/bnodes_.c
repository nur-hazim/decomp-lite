#include <stdio.h>

static int g_var_400c;
static int g_var_4010;
static int g_var_4014;
static int g_var_4018;
static int g_var_401c;

int sub_10f9(int *arg1, int *arg2, int *arg3, int *arg4, int *arg5, int *arg6, int *arg7, int *arg8) {
    int local_val = *arg1;
    g_var_400c = local_val;
    g_var_4010 = 1;

    while (g_var_4010 <= local_val) {
        // Using 1-based indexing as inferred from the pointer subtraction in assembly
        int val4 = arg4[g_var_4010 - 1];
        int val2 = arg2[val4 - 1];

        if (val2 < 0) {
            arg5[0] = g_var_4010;
            g_var_4018 = 1;
            g_var_401c = g_var_4010;

            while (1) {
                int v4 = arg4[g_var_401c - 1];
                int v3 = arg3[v4 - 1];
                int v2 = arg2[v3 - 1];
                g_var_401c = v2;

                if (g_var_401c == g_var_4010) {
                    *arg6 = g_var_4018;
                    int val1 = *arg1;
                    *arg8 = 2 * val1 - *arg6 - 2;
                    *arg7 = val1 + *arg8 - 1;
                    return 0;
                }

                g_var_4018++;
                arg5[g_var_4018 - 1] = g_var_401c;
            }
        }
        g_var_4010++;
    }

    *arg6 = 0;
    int val1 = *arg1;
    *arg7 = 3 * (val1 - 2);
    *arg8 = 2 * (val1 - 2);

    return 0;
}
