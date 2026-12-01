typedef struct {
    long min_val;
    long max_val;
    int has_min;
    int has_max;
} RangeStats;

RangeStats* calculate_range_stats(RangeStats *stats, long *data_array, ulong length)
{
    long current_val;
    bool found_negative = false;
    bool found_positive = false;
    long min_negative = 0;
    long min_positive = 0;

    for (ulong i = 0; i < length; i++) {
        current_val = data_array[i]; //fixed I1
        if (current_val < 0) {
            if (!found_negative || current_val < min_negative) {
                found_negative = true;
                min_negative = current_val;
            }
        }
        else if (current_val > 0) {
            if (!found_positive || current_val < min_positive) {
                found_positive = true;
                min_positive = current_val;
            }
        }
    }

    stats->has_min = found_negative ? 2 : 0; //fixed I4
    stats->min_val = found_negative ? min_negative : 0; //fixed I4
    stats->has_max = found_positive ? 2 : 0; //fixed I4
    stats->max_val = found_positive ? min_positive : 0; //fixed I4

    return stats; //fixed I5
}
