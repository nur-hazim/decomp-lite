int
FUN_001010f9(
    struct v4l2_ext_control *ctrl,
    void *arg,
    void *parm)
{
    int *p = (int *)parm;
    int **a = (int **)arg;
    a[*p] = ctrl->value;
    return 0;
}
