int
sio_set_baud(int baud, struct termios *t)
{
    int baud_rate;

    t->c_cflag = baud;
    baud_rate = baud;
    sio_baud_rate = baud_rate;
    t->c_ispeed = baud_rate;
    t->c_ospeed = baud_rate;

    return 0;
}
