#include <stdint.h>
#include <stddef.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <assert.h>

/* he_value tags: 0=None, 1=bool, 2=int, 3=float, 4=UTF-8 string,
   5=list, 6=tuple, 7=dict (parallel keys/items). */
typedef struct he_value he_value;
struct he_value {
    int tag; int64_t integer; double real; char *string;
    size_t length; he_value *items; he_value *keys;
};



// C11 interface: int64_t integers; UTF-8 NUL-terminated strings.
// Containers carry lengths. Input storage is borrowed; do not free it.
// Return storage must survive the call (heap/static); never return stack pointers.
// Do not provide main() or tests. Implement the function and any helpers in C.
// You have to write a function which validates a given date string and
// returns true if the date is valid otherwise false.
// The date is valid if all of the following rules are satisfied:
// 1. The date string is not empty.
// 2. The number of days is not less than 1 or higher than 31 days for months 1,3,5,7,8,10,12. And the number of days is not less than 1 or higher than 30 days for months 4,6,9,11. And, the number of days is not less than 1 or higher than 29 for the month 2.
// 3. The months should not be less than 1 or higher than 12.
// 4. The date should be in the format: mm-dd-yyyy
// >>> valid_date('03-11-2000')
// True
// >>> valid_date('15-01-2012')
// False
// >>> valid_date('04-0-2040')
// False
// >>> valid_date('06-04-2020')
// True
// >>> valid_date('06/04/2020')
// False
// he_arg_0: Python parameter date (str)
bool he_HumanEval_124_valid_date(char * he_arg_0) {
    if (he_arg_0 == NULL) return false;
    
    size_t len = strlen(he_arg_0);
    if (len != 10) return false;

    for (int i = 0; i < 10; i++) {
        if (i == 2 || i == 5) {
            if (he_arg_0[i] != '-') return false;
        } else {
            if (he_arg_0[i] < '0' || he_arg_0[i] > '9') return false;
        }
    }

    int month = (he_arg_0[0] - '0') * 10 + (he_arg_0[1] - '0');
    int day = (he_arg_0[3] - '0') * 10 + (he_arg_0[4] - '0');

    if (month < 1 || month > 12) return false;

    if (month == 1 || month == 3 || month == 5 || month == 7 || month == 8 || month == 10 || month == 12) {
        if (day < 1 || day > 31) return false;
    } else if (month == 4 || month == 6 || month == 9 || month == 11) {
        if (day < 1 || day > 30) return false;
    } else if (month == 2) {
        if (day < 1 || day > 29) return false;
    }

    return true;
}