
void FUN_001011ae(int param_1,termios *param_2,int param_3,int param_4,byte param_5,int param_6)

{
  uint uVar1;
  
  cfmakeraw(param_2);
  if (param_3 == 0x708) {
    cfsetispeed(param_2,10);
    cfsetospeed(param_2,10);
  }
  else if (param_3 < 0x709) {
    if (param_3 == 0x96) {
      cfsetispeed(param_2,5);
      cfsetospeed(param_2,5);
    }
    else if (param_3 < 0x97) {
      if (param_3 == 0x6e) {
        cfsetispeed(param_2,3);
        cfsetospeed(param_2,3);
      }
      else if (param_3 < 0x6f) {
        if (param_3 == 0x32) {
          cfsetispeed(param_2,1);
          cfsetospeed(param_2,1);
        }
        else if (param_3 == 0x4b) {
          cfsetispeed(param_2,2);
          cfsetospeed(param_2,2);
        }
      }
      else if (param_3 == 0x86) {
        cfsetispeed(param_2,4);
        cfsetospeed(param_2,4);
      }
    }
    else if (param_3 == 600) {
      cfsetispeed(param_2,8);
      cfsetospeed(param_2,8);
    }
    else if (param_3 < 0x259) {
      if (param_3 == 200) {
        cfsetispeed(param_2,6);
        cfsetospeed(param_2,6);
      }
      else if (param_3 == 300) {
        cfsetispeed(param_2,7);
        cfsetospeed(param_2,7);
      }
    }
    else if (param_3 == 0x4b0) {
      cfsetispeed(param_2,9);
      cfsetospeed(param_2,9);
    }
  }
  else if (param_3 == 0x9600) {
    cfsetispeed(param_2,0xf);
    cfsetospeed(param_2,0xf);
  }
  else if (param_3 < 0x9601) {
    if (param_3 == 0x2580) {
      cfsetispeed(param_2,0xd);
      cfsetospeed(param_2,0xd);
    }
    else if (param_3 < 0x2581) {
      if (param_3 == 0x960) {
        cfsetispeed(param_2,0xb);
        cfsetospeed(param_2,0xb);
      }
      else if (param_3 == 0x12c0) {
        cfsetispeed(param_2,0xc);
        cfsetospeed(param_2,0xc);
      }
    }
    else if (param_3 == 0x4b00) {
      cfsetispeed(param_2,0xe);
      cfsetospeed(param_2,0xe);
    }
  }
  else if (param_3 == 0x1c200) {
    cfsetispeed(param_2,0x1002);
    cfsetospeed(param_2,0x1002);
  }
  else if (param_3 == 0x38400) {
    cfsetispeed(param_2,0x1003);
    cfsetospeed(param_2,0x1003);
  }
  else if (param_3 == 0xe100) {
    cfsetispeed(param_2,0x1001);
    cfsetospeed(param_2,0x1001);
  }
  param_5 = param_5 | 0x20;
  if (param_5 == 0x6e) {
    param_2->c_cflag = param_2->c_cflag & 0xfffffeff;
  }
  else if (param_5 == 0x6f) {
    param_2->c_cflag = param_2->c_cflag | 0x300;
  }
  else if (param_5 == 0x65) {
    param_2->c_cflag = param_2->c_cflag & 0xfffffdff | 0x100;
  }
  uVar1 = param_2->c_cflag & 0xffffffcf;
  if (param_4 == 7) {
    uVar1 = uVar1 | 0x20;
  }
  else if (param_4 == 8) {
    uVar1 = uVar1 | 0x30;
  }
  else if (param_4 == 6) {
    uVar1 = uVar1 | 0x10;
  }
  param_2->c_cflag = uVar1;
  uVar1 = uVar1 & 0xffffffbf;
  if (param_6 != 1) {
    uVar1 = param_2->c_cflag | 0x40;
  }
  param_2->c_cflag = uVar1;
  tcsetattr(param_1,0,param_2);
  return;
}

