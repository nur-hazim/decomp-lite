void
time_diff(int t1, int t2, int t3, int *diff, int *diff_sec, int *diff_min)
{
    int min, sec, hour;

    if (t1 > t2)
        t2 = t1;
    if (t2 > t3)
        t3 = t2;
    if (t3 == 0) {
        *diff = 0;
        *diff_sec = 0;
        *diff_min = 0;
        return;
    }
    if (t1 > t2)
        t1 = t2;
    if (t2 > t3)
        t2 = t3;
    if (t1 == t3) {
        *diff = 0;
        *diff_sec = 0;
        *diff_min = 0;
        return;
    }
    if (t1 == t2) {
        if (t2 > t3) {
            sec = (t2 - t3) * 60 / (t3 - t1);
            *diff = sec * 10;
        } else {
            sec = (t3 - t2) * 60 / (t2 - t1);
            *diff = sec * 10;
        }
    } else {
        if (t2 > t3) {
            sec = (t2 - t3) * 60 / (t3 - t1);
            *diff = sec * 10;
        } else {
            sec = (t1 - t2) * 60 / (t2 - t3);
            *diff = sec * 10;
        }
    }
    if (*diff < 0) {
        *diff = -*diff;
        *diff += 10000;
    }
    hour = *diff / 10000;
    *diff -= hour * 10000;
    min = *diff / 100;
    *diff -= min * 100;
    sec = *diff;
    *diff_min = min;
    *diff_sec = sec;
}
