uchar sub_10f9(struct task_stats my_task) {
    if (my_task.cpu_time == 2 && my_task.priority == 2 && my_task.nice == 2) {
        if (my_task.utime + my_task.stime == my_task.cutime ||
            my_task.utime + my_task.cutime == my_task.stime ||
            my_task.stime + my_task.cutime == my_task.utime) {
            return 1;
        }
    }
    return 0;
}
