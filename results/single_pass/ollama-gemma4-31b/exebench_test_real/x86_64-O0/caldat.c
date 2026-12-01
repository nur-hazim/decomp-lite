#include <stdint.h>

extern double CONST_DIV_1;
extern double CONST_MUL_1;
extern double CONST_DIV_2;
extern double CONST_ADD_2;
extern double CONST_MUL_3;
extern double CONST_DIV_4;
extern double CONST_MUL_4;

void convert_timestamp_to_date(long long timestamp, int *out_day, int *out_month, int *out_year) {
    long long base_val;
    if (timestamp > 0x231518) {
        long long offset = timestamp - 0x1c7dd0;
        long long int_val = (long long)((double)offset / CONST_DIV_1);
        base_val = timestamp + 1 + int_val - (long long)((double)int_val * CONST_MUL_1);
    } else if (timestamp < 0) {
        long long magic = 0xe5aae5e0b9ee9a9bLL;
        long long scaled = (magic + timestamp) >> 15;
        long long sign = timestamp >> 63;
        long long res = (sign - scaled) + 1;
        base_val = timestamp + (res * 0x8ead);
    } else {
        base_val = timestamp;
    }

    long long temp = base_val + 0x5f4;
    long long year_offset = (long long)(((double)(temp - 0x253abe) / CONST_DIV_2) + CONST_ADD_2);

    long long total_days_raw = year_offset * 365;
    long long total_days = (long long)((double)total_days_raw + (double)year_offset * CONST_MUL_3);

    int day_of_year = (int)(temp - total_days);
    int month_val = (int)((double)day_of_year / CONST_DIV_4);
    
    *out_day = day_of_year - (int)((double)month_val * CONST_MUL_4);

    int m = month_val - 1;
    if (m > 12) {
        m -= 12;
    }
    *out_month = m;

    int y = (int)(year_offset - 0x126b);
    if (y > 2) {
        y -= 1;
    }
    if (y <= 0) {
        y -= 1;
    }
    *out_year = y;

    if (timestamp < 0) {
        long long magic = 0xe5aae5e0b9ee9a9bLL;
        long long scaled = (magic + timestamp) >> 15;
        long long sign = timestamp >> 63;
        long long res = (sign - scaled) + 1;
        long long adj = (res * 5) << 4; // Simplified from the assembly shl/add sequence
        *out_year -= (int)(-adj); 
        // Note: The assembly does neg rax then add to out_year, which is effectively subtracting -adj.
    }
}
