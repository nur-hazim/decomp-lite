#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <termios.h>
#include <unistd.h>

typedef unsigned char byte;

void my_cfmakeraw(struct termios *termios_p) {
    termios_p->c_iflag &= ~(IGNBRK | BRKINT | PARMRK | ISTRIP | INLCR | IGNCR | ICRNL | IXON);
    termios_p->c_oflag &= ~OPOST;
    termios_p->c_lflag &= ~(ECHO | ECHONL | ICANON | ISIG | IEXTEN);
    termios_p->c_cflag &= ~(CSIZE | PARENB);
    termios_p->c_cflag |= CS8;
    termios_p->c_cc[VMIN] = 1;
    termios_p->c_cc[VTIME] = 0;
}

void my_cfsetispeed(struct termios *termios_p, int speed) {
    termios_p->c_cflag &= ~CBAUD;
    termios_p->c_cflag |= speed;
}

void my_cfsetospeed(struct termios *termios_p, int speed) {
    termios_p->c_cflag &= ~CBAUD;
    termios_p->c_cflag |= speed;
}

void setserial(int param_1, struct termios *param_2, int param_3, int param_4, byte param_5, int param_6)
{
  my_cfmakeraw(param_2);
  if (param_3 == 0x38400) {
    my_cfsetispeed(param_2,0x1003);
    my_cfsetospeed(param_2,0x1003);
  }
  else if (param_3 < 0x38401) {
    if (param_3 == 0x1c200) {
      my_cfsetispeed(param_2,0x1002);
      my_cfsetospeed(param_2,0x1002);
    }
    else if (param_3 < 0x1c201) {
      if (param_3 == 0xe100) {
        my_cfsetispeed(param_2,0x1001);
        my_cfsetospeed(param_2,0x1001);
      }
      else if (param_3 < 0xe101) {
        if (param_3 == 0x9600) {
          my_cfsetispeed(param_2,0xf);
          my_cfsetospeed(param_2,0xf);
        }
        else if (param_3 < 0x9601) {
          if (param_3 == 0x4b00) {
            my_cfsetispeed(param_2,0xe);
            my_cfsetospeed(param_2,0xe);
          }
          else if (param_3 < 0x4b01) {
            if (param_3 == 0x2580) {
              my_cfsetispeed(param_2,0xd);
              my_cfsetospeed(param_2,0xd);
            }
            else if (param_3 < 0x2581) {
              if (param_3 == 0x12c0) {
                my_cfsetispeed(param_2,0xc);
                my_cfsetospeed(param_2,0xc);
              }
              else if (param_3 < 0x12c1) {
                if (param_3 == 0x960) {
                  my_cfsetispeed(param_2,0xb);
                  my_cfsetospeed(param_2,0xb);
                }
                else if (param_3 < 0x961) {
                  if (param_3 == 0x708) {
                    my_cfsetispeed(param_2,10);
                    my_cfsetospeed(param_2,10);
                  }
                  else if (param_3 < 0x709) {
                    if (param_3 == 0x4b0) {
                      my_cfsetispeed(param_2,9);
                      my_cfsetospeed(param_2,9);
                    }
                    else if (param_3 < 0x4b1) {
                      if (param_3 == 600) {
                        my_cfsetispeed(param_2,8);
                        my_cfsetospeed(param_2,8);
                      }
                      else if (param_3 < 0x259) {
                        if (param_3 == 300) {
                          my_cfsetispeed(param_2,7);
                          my_cfsetospeed(param_2,7);
                        }
                        else if (param_3 < 0x12d) {
                          if (param_3 == 200) {
                            my_cfsetispeed(param_2,6);
                            my_cfsetospeed(param_2,6);
                          }
                          else if (param_3 < 0xc9) {
                            if (param_3 == 0x96) {
                              my_cfsetispeed(param_2,5);
                              my_cfsetospeed(param_2,5);
                            }
                            else if (param_3 < 0x97) {
                              if (param_3 == 0x86) {
                                my_cfsetispeed(param_2,4);
                                my_cfsetospeed(param_2,4);
                              }
                              else if (param_3 < 0x87) {
                                if (param_3 == 0x6e) {
                                  my_cfsetispeed(param_2,3);
                                  my_cfsetospeed(param_2,3);
                                }
                                else if (param_3 < 0x6f) {
                                  if (param_3 == 0x32) {
                                    my_cfsetispeed(param_2,1);
                                    my_cfsetospeed(param_2,1);
                                  }
                                  else if (param_3 == 0x4b) {
                                    my_cfsetispeed(param_2,2);
                                    my_cfsetospeed(param_2,2);
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  param_5 = param_5 | 0x20;
  if (param_5 == 0x6f) {
    param_2->c_cflag = param_2->c_cflag | 0x100;
    param_2->c_cflag = param_2->c_cflag | 0x200;
  }
  else if (param_5 < 0x70) {
    if (param_5 == 0x65) {
      param_2->c_cflag = param_2->c_cflag | 0x100;
      param_2->c_cflag = param_2->c_cflag & 0xfffffdff;
    }
    else if (param_5 == 0x6e) {
      param_2->c_cflag = param_2->c_cflag & 0xfffffeff;
    }
  }
  param_2->c_cflag = param_2->c_cflag & 0xffffffcf;
  if (param_4 == 8) {
    param_2->c_cflag = param_2->c_cflag | 0x30;
  }
  else if (param_4 < 9) {
    if (param_4 == 7) {
      param_2->c_cflag = param_2->c_cflag | 0x20;
    }
    else if (param_4 < 8) {
      if (param_4 == 5) {
        param_2->c_cflag = param_2->c_cflag;
      }
      else if (param_4 == 6) {
        param_2->c_cflag = param_2->c_cflag | 0x10;
      }
    }
  }
  if (param_6 == 1) {
    param_2->c_cflag = param_2->c_cflag & 0xffffffbf;
  }
  else {
    param_2->c_cflag = param_2->c_cflag | 0x40;
  }
  tcsetattr(param_1,0,param_2);
}
