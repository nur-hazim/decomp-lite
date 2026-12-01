uchar sub_10f9(struct task_stats s) {
    if (s.cpu_time == 2 && s.utime == 2 && s.stime == 2) {
        if (s.vsize + s.rss == s.max_vsize || s.vsize + s.max_rss == s.rss || s.vsize + s.rss == s.max_vsize) {
            return 1;
        }
    }
    return 0;
}
