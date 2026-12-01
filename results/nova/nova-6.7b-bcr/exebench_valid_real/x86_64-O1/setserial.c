static void func0(int fd, struct termios *t, int speed, int bits,
		       int parity, int stop)
{
	
	switch (speed) {
	case 110:
		t->c_cflag = B110;
		break;
	case 300:
		t->c_cflag = B300;
		break;
	case 600:
		t->c_cflag = B600;
		break;
	case 1200:
		t->c_cflag = B1200;
		break;
	case 2400:
		t->c_cflag = B2400;
		break;
	case 4800:
		t->c_cflag = B4800;
		break;
	case 9600:
		t->c_cflag = B9600;
		break;
	case 19200:
		t->c_cflag = B19200;
		break;
	case 38400:
		t->c_cflag = B38400;
		break;
	case 57600:
		t->c_cflag = B57600;
		break;
	case 115200:
		t->c_cflag = B115200;
		break;
	case 230400:
		t->c_cflag = B230400;
		break;
	case 460800:
		t->c_cflag = B460800;
		break;
	case 500000:
		t->c_cflag = B500000;
		break;
	case 576000:
		t->c_cflag = B576000;
		break;
	case 921600:
		t->c_cflag = B921600;
		break;
	case 1000000:
		t->c_cflag = B1000000;
		break;
	case 1152000:
		t->c_cflag = B1152000;
		break;
	case 1500000:
		t->c_cflag = B1500000;
		break;
	case 2000000:
		t->c_cflag = B2000000;
		break;
	case 2500000:
		t->c_cflag = B2500000;
		break;
	case 3000000:
		t->c_cflag = B3000000;
		break;
	case 3500000:
		t->c_cflag = B3500000;
		break;
	case 4000000:
		t->c_cflag = B4000000;
		break;
	}

	
	t->c_cflag &= ~CSIZE;
	switch (bits) {
	case 7:
		t->c_cflag |= CS7;
		break;
	case 8:
		t->c_cflag |= CS8;
		break;
	}

	
	t->c_cflag &= ~PARENB;
	switch (parity) {
	case 0:
		break;
	case 1:
		t->c_cflag |= PARENB;
		break;
	case 2:
		t->c_cflag |= PARENB;
		t->c_cflag |= PARODD;
		break;
	}

	
	switch (stop) {
	case 1:
		t->c_cflag &= ~CSTOPB;
		break;
	case 2:
		t->c_cflag |= CSTOPB;
		break;
	}

	
	t->c_cflag &= ~CRTSCTS;

	
	t->c_iflag &= ~(IXON | IXOFF | IXANY);

	
	t->c_lflag &= ~(ICANON | ECHO | ECHOE | ISIG | IEXTEN);

	
	t->c_oflag &= ~OPOST;

	
	t->c_cc[VMIN] = 1;
	t->c_cc[VTIME] = 0;

	
	tcsetattr(fd, TCSANOW, t);
}
