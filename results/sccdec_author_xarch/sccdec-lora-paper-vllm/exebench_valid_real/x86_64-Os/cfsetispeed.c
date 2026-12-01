uchar sub_10f9(struct task_struct *task, uchar c) {
  task->current_priority = c;
  return 0;
}
