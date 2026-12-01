static struct timezone func0(long min, long max) {
    struct timezone tz;
    long tz_minuteswest, tz_dsttime;
    long tz_secondswest;
    long tz_minutesstd;
    long tz_dstcorrection;
    long tz_type;
    long tz_time[5] = {-1, 0, 0, 0, 0};
    long tz_count = 0;

    tz_minuteswest = min;
    tz_secondswest = min;
    tz_minutesstd = max;
    tz_dstcorrection = max;

    for (tz_type = 0; tz_type < 5; tz_type++) {
        if (tz_minuteswest >= tz_minutes[tz_type] &&
            tz_minuteswest <= tz_minutes[tz_type]) {
            tz_time[tz_type] = tz_minuteswest;
            tz_count++;
        }
    }

    if (tz_count == 0) {
        return (struct timezone){0, 0};
    }

    for (tz_type = 0; tz_type < 5; tz_type++) {
        if (tz_time[tz_type]!= -1 &&
            tz_minutesstd >= tz_minutes[tz_type] &&
            tz_minutesstd <= tz_minutes[tz_type]) {
            tz.tz_minuteswest = tz_time[tz_type];
            tz.tz_dsttime = tz_type;
            return tz;
        }
    }

    return (struct timezone){0, 0};
}
