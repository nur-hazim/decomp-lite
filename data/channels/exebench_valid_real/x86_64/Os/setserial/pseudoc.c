
void FUN_001011ac(int param_1,termios *param_2,int param_3,int param_4,byte param_5,int param_6)

{
  uint uVar1;
  uint uVar2;
  speed_t __speed;
  
  cfmakeraw(param_2);
  if (param_3 == 0x708) {
    cfsetispeed(param_2,10);
    __speed = 10;
LAB_0010143b:
    cfsetospeed(param_2,__speed);
  }
  else {
    if (0x708 < param_3) {
      if (param_3 == 0x9600) {
        cfsetispeed(param_2,0xf);
        __speed = 0xf;
      }
      else if (param_3 < 0x9601) {
        if (param_3 == 0x2580) {
          cfsetispeed(param_2,0xd);
          __speed = 0xd;
        }
        else if (param_3 < 0x2581) {
          if (param_3 == 0x960) {
            cfsetispeed(param_2,0xb);
            __speed = 0xb;
          }
          else {
            if (param_3 != 0x12c0) goto LAB_00101443;
            cfsetispeed(param_2,0xc);
            __speed = 0xc;
          }
        }
        else {
          if (param_3 != 0x4b00) goto LAB_00101443;
          cfsetispeed(param_2,0xe);
          __speed = 0xe;
        }
      }
      else if (param_3 == 0x1c200) {
        cfsetispeed(param_2,0x1002);
        __speed = 0x1002;
      }
      else if (param_3 == 0x38400) {
        cfsetispeed(param_2,0x1003);
        __speed = 0x1003;
      }
      else {
        if (param_3 != 0xe100) goto LAB_00101443;
        cfsetispeed(param_2,0x1001);
        __speed = 0x1001;
      }
      goto LAB_0010143b;
    }
    if (param_3 == 0x96) {
      cfsetispeed(param_2,5);
      __speed = 5;
      goto LAB_0010143b;
    }
    if (0x96 < param_3) {
      if (param_3 == 600) {
        cfsetispeed(param_2,8);
        __speed = 8;
      }
      else if (param_3 < 0x259) {
        if (param_3 == 200) {
          cfsetispeed(param_2,6);
          __speed = 6;
        }
        else {
          if (param_3 != 300) goto LAB_00101443;
          cfsetispeed(param_2,7);
          __speed = 7;
        }
      }
      else {
        if (param_3 != 0x4b0) goto LAB_00101443;
        cfsetispeed(param_2,9);
        __speed = 9;
      }
      goto LAB_0010143b;
    }
    if (param_3 == 0x6e) {
      cfsetispeed(param_2,3);
      __speed = 3;
      goto LAB_0010143b;
    }
    if (param_3 < 0x6f) {
      if (param_3 == 0x32) {
        cfsetispeed(param_2,1);
        __speed = 1;
      }
      else {
        if (param_3 != 0x4b) goto LAB_00101443;
        cfsetispeed(param_2,2);
        __speed = 2;
      }
      goto LAB_0010143b;
    }
    if (param_3 == 0x86) {
      cfsetispeed(param_2,4);
      __speed = 4;
      goto LAB_0010143b;
    }
  }
LAB_00101443:
  uVar1 = param_2->c_cflag;
  param_5 = param_5 | 0x20;
  if (param_5 == 0x6e) {
    uVar1 = uVar1 & 0xfffffeff;
  }
  else if (param_5 == 0x6f) {
    uVar1 = uVar1 | 0x300;
  }
  else {
    if (param_5 != 0x65) goto LAB_00101472;
    uVar1 = uVar1 & 0xfffffdff | 0x100;
  }
  param_2->c_cflag = uVar1;
LAB_00101472:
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
  uVar2 = uVar1 | 0x40;
  if (param_6 == 1) {
    uVar2 = uVar1 & 0xffffffbf;
  }
  param_2->c_cflag = uVar2;
  tcsetattr(param_1,0,param_2);
  return;
}

