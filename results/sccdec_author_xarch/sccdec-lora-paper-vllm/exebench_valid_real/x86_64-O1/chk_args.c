uchar sub_10f9(int arg0, int arg1, int arg2, int arg3, int arg4, int arg5, int arg6, int arg7, int arg8, int arg9, int arg10, int arg11, int arg12, int arg13, int arg14, int arg15, int *arg16) {
    if (((arg0 & 0x3) == 0x0) && (arg1 > 0) && (arg2 > 0) && (arg3 > 0) && (arg4 > 0) && (arg5 > 0) && (arg6 > 0) && (arg7 > 0) && (arg8 > 0) && (arg9 > 0) && (arg10 > 0) && (arg11 > 0) && (arg12 > 0) && (arg13 > 0) && (arg14 > 0) && (arg15 > 0) && (arg1 + arg4 <= arg1) && (arg5 + arg6 <= arg2) && (arg7 + arg8 <= arg3) && (arg9 + arg10 <= arg4) && (arg11 + arg12 <= arg5) && (arg13 + arg14 <= arg6) && (arg15 + arg16 <= arg7) && ((arg11 == 2 * arg9) || (arg9 == 2 * arg11) || (arg11 == 2 * arg13)) && ((arg12 == 2 * arg10) || (arg10 == 2 * arg12) || (arg11 == 2 * arg13))) {
        *arg16 = 0;
        if (arg5 == arg10) {
            *arg16 = 1;
        } else if (arg5 == 2 * arg10) {
            *arg16 = 2;
        }
        return 1;
    }
    return 0;
}
