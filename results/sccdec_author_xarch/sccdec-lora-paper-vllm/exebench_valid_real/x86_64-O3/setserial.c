 void sub_11e0(int fd, struct termios *tio, int baud, int databits, int parity, int stopbits) {
 cfmakeraw(tio);
 switch (baud) {
 case 1200:
  cfsetispeed(tio, 1);
  cfsetospeed(tio, 1);
  break;
 case 2400:
  cfsetispeed(tio, 2);
  cfsetospeed(tio, 2);
  break;
 case 4800:
  cfsetispeed(tio, 3);
  cfsetospeed(tio, 3);
  break;
 case 9600:
  cfsetispeed(tio, 4);
  cfsetospeed(tio, 4);
  break;
 case 19200:
  cfsetispeed(tio, 5);
  cfsetospeed(tio, 5);
  break;
 case 38400:
  cfsetispeed(tio, 6);
  cfsetospeed(tio, 6);
  break;
 case 57600:
  cfsetispeed(tio, 7);
  cfsetospeed(tio, 7);
  break;
 case 115200:
  cfsetispeed(tio, 8);
  cfsetospeed(tio, 8);
  break;
 case 230400:
  cfsetispeed(tio, 9);
  cfsetospeed(tio, 9);
  break;
 case 460800:
  cfsetispeed(tio, 10);
  cfsetospeed(tio, 10);
  break;
 case 921600:
  cfsetispeed(tio, 11);
  cfsetospeed(tio, 11);
  break;
 case 1382400:
  cfsetispeed(tio, 12);
  cfsetospeed(tio, 12);
  break;
 case 1843200:
  cfsetispeed(tio, 13);
  cfsetospeed(tio, 13);
  break;
 case 2304000:
  cfsetispeed(tio, 14);
  cfsetospeed(tio, 14);
  break;
 case 2764800:
  cfsetispeed(tio, 15);
  cfsetospeed(tio, 15);
  break;
 case 3686400:
  cfsetispeed(tio, 16);
  cfsetospeed(tio, 16);
  break;
 case 576000:
  cfsetispeed(tio, 17);
  cfsetospeed(tio, 17);
  break;
 case 1152000:
  cfsetispeed(tio, 18);
  cfsetospeed(tio, 18);
  break;
 case 2304000:
  cfsetispeed(tio, 19);
  cfsetospeed(tio, 19);
  break;
 case 4608000:
  cfsetispeed(tio, 20);
  cfsetospeed(tio, 20);
  break;
 case 9216000:
  cfsetispeed(tio, 21);
  cfsetospeed(tio, 21);
  break;
 case 13824000:
  cfsetispeed(tio, 22);
  cfsetospeed(tio, 22);
  break;
 case 18432000:
  cfsetispeed(tio, 23);
  cfsetospeed(tio, 23);
  break;
 case 23040000:
  cfsetispeed(tio, 24);
  cfsetospeed(tio, 24);
  break;
 case 27648000:
  cfsetispeed(tio, 25);
  cfsetospeed(tio, 25);
  break;
 case 36864000:
  cfsetispeed(tio, 26);
  cfsetospeed(tio, 26);
  break;
 case 5760000:
  cfsetispeed(tio, 27);
  cfsetospeed(tio, 27);
  break;
 case 11520000:
  cfsetispeed(tio, 28);
  cfsetospeed(tio, 28);
  break;
 case 23040000:
  cfsetispeed(tio, 29);
  cfsetospeed(tio, 29);
  break;
 case 46080000:
  cfsetispeed(tio, 30);
  cfsetospeed(tio, 30);
  break;
 case 92160000:
  cfsetispeed(tio, 31);
  cfsetospeed(tio, 31);
  break;
 case 138240000:
  cfsetispeed(tio, 32);
  cfsetospeed(tio, 32);
  break;
 case 184320000:
  cfsetispeed(tio, 33);
  cfsetospeed(tio, 33);
  break;
 case 230400000:
  cfsetispeed(tio, 34);
  cfsetospeed(tio, 34);
  break;
 case 276480000:
  cfsetispeed(tio, 35);
  cfsetospeed(tio, 35);
  break;
 case 368640000:
  cfsetispeed(tio, 36);
  cfsetospeed(tio, 36);
  break;
 case 57600000:
  cfsetispeed(tio, 37);
  cfsetospeed(tio, 37);
  break;
 case 115200000:
  cfsetispeed(tio, 38);
  cfsetospeed(tio, 38);
  break;
 case 230400000:
  cfsetispeed(tio, 39);
  cfsetospeed(tio, 39);
  break;
 case 460800000:
  cfsetispeed(tio, 40);
  cfsetospeed(tio, 40);
  break;
 case 921600000:
  cfsetispeed(tio, 41);
  cfsetospeed(tio, 41);
  break;
 case 1382400000:
  cfsetispeed(tio, 42);
  cfsetospeed(tio, 42);
  break;
 case 1843200000:
  cfsetispeed(tio, 43);
  cfsetospeed(tio, 43);
  break;
 case 2304000000:
  cfsetispeed(tio, 44);
  cfsetospeed(tio, 44);
  break;
 case 2764800000:
  cfsetispeed(tio, 45);
  cfsetospeed(tio, 45);
  break;
 case 3686400000:
  cfsetispeed(tio, 46);
  cfsetospeed(tio, 46);
  break;
 case 576000000:
  cfsetispeed(tio, 47);
  cfsetospeed(tio, 47);
  break;
 case 1152000000:
  cfsetispeed(tio, 48);
  cfsetospeed(tio, 48);
  break;
 case 2304000000:
  cfsetispeed(tio, 49);
  cfsetospeed(tio, 49);
  break;
 case 4608000000:
  cfsetispeed(tio, 50);
  cfsetospeed(tio, 50);
  break;
 case 9216000000:
  cfsetispeed(tio, 51);
  cfsetospeed(tio, 51);
  break;
 case 13824000000:
  cfsetispeed(tio, 52);
  cfsetospeed(tio, 52);
  break;
 case 18432000000:
  cfsetispeed(tio, 53);
  cfsetospeed(tio, 53);
  break;
 case 23040000000:
  cfsetispeed(tio, 54);
  cfsetospeed(tio, 54);
  break;
 case 27648000000:
  cfsetispeed(tio, 55);
  cfsetospeed(tio, 55);
  break;
 case 36864000000:
  cfsetispeed(tio, 56);
  cfsetospeed(tio, 56);
  break;
 case 5760000000:
  cfsetispeed(tio, 57);
  cfsetospeed(tio, 57);
  break;
 case 11520000000:
  cfsetispeed(tio, 58);
  cfsetospeed(tio, 58);
  break;
 case 23040000000:
  cfsetispeed(tio, 59);
  cfsetospeed(tio, 59);
  break;
 case 46080000000:
  cfsetispeed(tio, 60);
  cfsetospeed(tio, 60);
  break;
 case 92160000000:
  cfsetispeed(tio, 61);
  cfsetospeed(tio, 61);
  break;
 case 138240000000:
  cfsetispeed(tio, 62);
  cfsetospeed(tio, 62);
  break;
 case 184320000000:
  cfsetispeed(tio, 63);
  cfsetospeed(tio, 63);
  break;
 case 230400000000:
  cfsetispeed(tio, 64);
  cfsetospeed(tio, 64);
  break;
 case 276480000000:
  cfsetispeed(tio, 65);
  cfsetospeed(tio, 65);
  break;
 case 368640000000:
  cfsetispeed(tio, 66);
  cfsetospeed(tio, 66);
  break;
 case 57600000000:
  cfsetispeed(tio, 67);
  cfsetospeed(tio, 67);
  break;
 case 115200000000:
  cfsetispeed(tio, 68);
  cfsetospeed(tio, 68);
  break;
 case 230400000000:
  cfsetispeed(tio, 69);
  cfsetospeed(tio, 69);
  break;
 case 460800000000:
  cfsetispeed(tio, 70);
  cfsetospeed(tio, 70);
  break;
 case 921600000000:
  cfsetispeed(tio, 71);
  cfsetospeed(tio, 71);
  break;
 case 1382400000000:
  cfsetispeed(tio, 72);
  cfsetospeed(tio, 72);
  break;
 case 1843200000000:
  cfsetispeed(tio, 73);
  cfsetospeed(tio, 73);
  break;
 case 2304000000000:
  cfsetispeed(tio, 74);
  cfsetospeed(tio, 74);
  break;
 case 2764800000000:
  cfsetispeed(tio, 75);
  cfsetospeed(tio, 75);
  break;
 case 3686400000000:
  cfsetispeed(tio, 76);
  cfsetospeed(tio, 76);
  break;
 case 576000000000:
  cfsetispeed(tio, 77);
  cfsetospeed(tio, 77);
  break;
 case 1152000000000:
  cfsetispeed(tio, 78);
  cfsetospeed(tio, 78);
  break;
 case 2304000000000:
  cfsetispeed(tio, 79);
  cfsetospeed(tio, 79);
  break;
 case 4608000000000:
  cfsetispeed(tio, 80);
  cfsetospeed(tio, 80);
  break;
 case 9216000000000:
  cfsetispeed(tio, 81);
  cfsetospeed(tio, 81);
  break;
 case 13824000000000:
  cfsetispeed(tio, 82);
  cfsetospeed(tio, 82);
  break;
 case 18432000000000:
  cfsetispeed(tio, 83);
  cfsetospeed(tio, 83);
  break;
 case 23040000000000:
  cfsetispeed(tio, 84);
  cfsetospeed(tio, 84);
  break;
 case 27648000000000:
  cfsetispeed(tio, 85);
  cfsetospeed(tio, 85);
  break;
 case 36864000000000:
  cfsetispeed(tio, 86);
  cfsetospeed(tio, 86);
  break;
 case 5760000000000:
  cfsetispeed(tio, 87);
  cfsetospeed(tio, 87);
  break;
 case 11520000000000:
  cfsetispeed(tio, 88);
  cfsetospeed(tio, 88);
  break;
 case 23040000000000:
  cfsetispeed(tio, 89);
  cfsetospeed(tio, 89);
  break;
 case 46080000000000:
  cfsetispeed(tio, 90);
  cfsetospeed(tio, 90);
  break;
 case 92160000000000:
  cfsetispeed(tio, 91);
  cfsetospeed(tio, 91);
  break;
 case 138240000000000:
  cfsetispeed(tio, 92);
  cfsetospeed(tio, 92);
  break;
 case 184320000000000:
  cfsetispeed(tio, 93);
  cfsetospeed(tio, 93);
  break;
 case 230400000000000:
  cfsetispeed(tio, 94);
  cfsetospeed(tio, 94);
  break;
 case 276480000000000:
  cfsetispeed(tio, 95);
  cfsetospeed(tio, 95);
  break;
 case 368640000000000:
  cfsetispeed(tio, 96);
  cfsetospeed(tio, 96);
  break;
 case 57600000000000:
  cfsetispeed(tio, 97);
  cfsetospeed(tio, 97);
  break;
 case 115200000000000:
  cfsetispeed(tio, 98);
  cfsetospeed(tio, 98);
  break;
 case 230400000000000:
  cfsetispeed(tio, 99);
  cfsetospeed(tio, 99);
  break;
 case 460800000000000:
  cfsetispeed(tio, 100);
  cfsetospeed(tio, 100);
  break;
 case 921600000000000:
  cfsetispeed(tio, 101);
  cfsetospeed(tio, 101);
  break;
 case 1382400000000000:
  cfsetispeed(tio, 102);
  cfsetospeed(tio, 102);
  break;
 case 1843200000000000:
  cfsetispeed(tio, 103);
  cfsetospeed(tio, 103);
  break;
 case 2304000000000000:
  cfsetispeed(tio, 104);
  cfsetospeed(tio, 104);
  break;
 case 2764800000000000:
  cfsetispeed(tio, 105);
  cfsetospeed(tio, 105);
  break;
 case 3686400000000000:
  cfsetispeed(tio, 106);
  cfsetospeed(tio, 106);
  break;
 case 576000000000000:
  cfsetispeed(tio, 107);
  cfsetospeed(tio, 107);
  break;
 case 1152000000000000:
  cfsetispeed(tio, 108);
  cfsetospeed(tio, 108);
  break;
 case 2304000000000000:
  cfsetispeed(tio, 109);
  cfsetospeed(tio, 109);
  break;
 case 4608000000000000:
  cfsetispeed(tio, 110);
  cfsetospeed(tio, 110);
  break;
 case 9216000000000000:
  cfsetispeed(tio, 111);
  cfsetospeed(tio, 111);
  break;
 case 13824000000000000:
  cfsetispeed(tio, 112);
  cfsetospeed(tio, 112);
  break;
 case 18432000000000000:
  cfsetispeed(tio, 113);
  cfsetospeed(tio, 113);
  break;
 case 23040000000000000:
  cfsetispeed(tio, 114);
  cfsetospeed(tio, 114);
  break;
 case 27648000000000000:
  cfsetispeed(tio, 115);
  cfsetospeed(tio, 115);
  break;
 case 36864000000000000:
  cfsetispeed(tio, 116);
  cfsetospeed(tio, 116);
  break;
 case 5760000000000000:
  cfsetispeed(tio, 117);
  cfsetospeed(tio, 117);
  break;
 case 11520000000000000:
  cfsetispeed(tio, 118);
  cfsetospeed(tio, 118);
  break;
 case 23040000000000000:
  cfsetispeed(tio, 119);
  cfsetospeed(tio, 119);
  break;
 case 46080000000000000:
  cfsetispeed(tio, 120);
  cfsetospeed(tio, 120);
  break;
 case 92160000000000000:
  cfsetispeed(tio, 121);
  cfsetospeed(tio, 121);
  break;
 case 138240000000000000:
  cfsetispeed(tio, 122);
  cfsetospeed(tio, 122);
  break;
 case 184320000000000000:
  cfsetispeed(tio, 123);
  cfsetospeed(tio, 123);
  break;
 case 230400000000000000:
  cfsetispeed(tio, 124);
  cfsetospeed(tio, 124);
  break;
 case 276480000000000000:
  cfsetispeed(tio, 125);
  cfsetospeed(tio, 125);
  break;
 case 368640000000000000:
  cfsetispeed(tio, 126);
  cfsetospeed(tio, 126);
  break;
 case 57600000000000000:
  cfsetispeed(tio, 127);
  cfsetospeed(tio, 127);
  break;
 case 115200000000000000:
  cfsetispeed(tio, 128);
  cfsetospeed(tio, 128);
  break;
 case 230400000000000000:
  cfsetispeed(tio, 129);
  cfsetospeed(tio, 129);
  break;
 case 460800000000000000:
  cfsetispeed(tio, 130);
  cfsetospeed(tio, 130);
  break;
 case 921600000000000000:
  cfsetispeed(tio, 131);
  cfsetospeed(tio, 131);
  break;
 case 1382400000000000000:
  cfsetispeed(tio, 132);
  cfsetospeed(tio, 132);
  break;
 case 1843200000000000000:
  cfsetispeed(tio, 133);
  cfsetospeed(tio, 133);
  break;
 case 2304000000000000000:
  cfsetispeed(tio, 134);
  cfsetospeed(tio, 134);
  break;
 case 2764800000000000000:
  cfsetispeed(tio, 135);
  cfsetospeed(tio, 135);
  break;
 case 3686400000000000000:
  cfsetispeed(tio, 136);
  cfsetospeed(tio, 136);
  break;
 case 576000000000000000:
  cfsetispeed(tio, 137);
  cfsetospeed(tio, 137);
  break;
 case 1152000000000000000:
  cfsetispeed(tio, 138);
  cfsetospeed(tio, 138);
  break;
 case 2304000000000000000:
  cfsetispeed(tio, 139);
  cfsetospeed(tio, 139);
  break;
 case 4608000000000000000:
  cfsetispeed(tio, 140);
  cfsetospeed(tio, 140);
  break;
 case 9216000000000000000:
  cfsetispeed(tio, 141);
  cfsetospeed(tio, 141);
  break;
 case 13824000000000000000:
  cfsetispeed(tio, 142);
  cfsetospeed(tio, 142);
  break;
 case 18432000000000000000:
  cfsetispeed(tio, 143);
  cfsetospeed(tio, 143);
  break;
 case 23040000000000000000:
  cfsetispeed(tio, 144);
  cfsetospeed(tio, 144);
  break;
 case 27648000000000000000:
  cfsetispeed(tio, 145);
  cfsetospeed(tio, 145);
  break;
 case 36864000000000000000:
  cfsetispeed(tio, 146);
  cfsetospeed(tio, 146);
  break;
 case 5760000000000000000:
  cfsetispeed(tio, 147);
  cfsetospeed(tio, 147);
  break;
 case 11520000000000000000:
  cfsetispeed(tio, 148);
  cfsetospeed(tio, 148);
  break;
 case 23040000000000000000:
  cfsetispeed(tio, 149);
  cfsetospeed(tio, 149);
  break;
 case 46080000000000000000:
  cfsetispeed(tio, 150);
  cfsetospeed(tio, 150);
  break;
 case 92160000000000000000:
  cfsetispeed(tio, 151);
  cfsetospeed(tio, 151);
  break;
 case 138240000000000000000:
  cfsetispeed(tio, 152);
  cfsetospeed(tio, 152);
  break;
 case 184320000000000000000:
  cfsetispeed(tio, 153);
  cfsetospeed(tio, 153);
  break;
 case 230400000000000000000:
  cfsetispeed(tio, 154);
  cfsetospeed(tio, 154);
  break;
 case 276480000000000000000:
  cfsetispeed(tio, 155);
  cfsetospeed(tio, 155);
  break;
 case 368640000000000000000:
  cfsetispeed(tio, 156);
  cfsetospeed(tio, 156);
  break;
 case 57600000000000000000:
  cfsetispeed(tio, 157);
  cfsetospeed(tio, 157);
  break;
 case 115200000000000
