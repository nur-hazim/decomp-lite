void
get_time_diff(int t1, int t2, int t3, int *diff, int *diff_per_sec, int *diff_per_min)
{
    int min, sec, msec;
    int t;

    if (t1 > t2)
        t = t1;
    else
        t = t2;
    if (t3 > t)
        t = t3;

    if (t == 0) {
        *diff = 0;
        *diff_per_sec = 0;
        *diff_per_min = 0;
        return;
    }

    if (t1 > t2) {
        if (t1 > t3)
            t = t3;
        else
            t = t1;
    } else {
        if (t2 > t3)
            t = t3;
        else
            t = t2;
    }

    if (t1 == t) {
        if (t2 > t3) {
            msec = (t2 - t3) * 60 / (t - t3);
            sec = msec / 10;
            msec = msec % 10;
        } else {
            msec = (t3 - t2) * 60 / (t - t2);
            sec = msec / 10;
            msec = msec % 10;
        }
    } else if (t2 == t) {
        if (t1 > t3) {
            msec = (t1 - t3) * 60 / (t - t3);
            sec = msec / 10;
            msec = msec % 10;
        } else {
            msec = (t3 - t1) * 60 / (t - t1);
            sec = msec / 10;
            msec = msec % 10;
        }
    } else {
        msec = (t1 - t2) * 60 / (t - t2);
        sec = msec / 10;
        msec = msec % 10;
    }

    while (sec >= 60) {
        sec -= 60;
        msec += 10;
    }

    while (msec >= 100) {
        msec -= 100;
        sec += 1;
    }

    *diff = sec * 100 + msec;
    *diff_per_sec = (t - t1) * 256 / t;
    *diff_per_min = t;
}
