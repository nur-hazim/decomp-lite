uchar sub_1160(struct task_struct *task, uchar c) {
 task->flags &= ~(0x01 | 0x02 | 0x04 | 0x08);
 task->flags |= c & (0x01 | 0x02 | 0x04 | 0x08);
 return c;
}
