// ExeBench supplied wrapper and I/O; target C body remains unchanged.
#include <stdint.h>
#include <stddef.h>
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <unistd.h>
#include <errno.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <sys/socket.h>
#include <netinet/in.h>
#include <arpa/inet.h>
#include <fcntl.h>
#include <termios.h>
#include <signal.h>
#include <vector>
#include <selected_500_runtime/nlohmann/json.hpp>
#include <fstream>
#include <iomanip>
#include <selected_500_runtime/clib/synthesizer.c>
#include <time.h>
#include <math.h>
#include <iostream>

namespace decomplite_reference_setserial {
#include "setserial.c"
}
using namespace decomplite_reference_setserial;
char* output_file;
char* pre_accel_dump_file;  // optional dump file.
using json = nlohmann::json;
const char* __asan_default_options() {
  return "detect_leaks=0";
}

clock_t AcceleratorStart;
clock_t AcceleratorTotalNanos = 0;
void StartAcceleratorTimer() {
  AcceleratorStart = clock();
}

void StopAcceleratorTimer() {
  AcceleratorTotalNanos += (clock()) - AcceleratorStart;
}

void write_output(int s, struct termios* cfg, int speed, int data, unsigned char parity, int stopb, int returnv) {
  json output_json;
  struct termios output_temp_1 = *cfg;
  json output_temp_2;

  output_temp_2["c_cflag"] = output_temp_1.c_cflag;
  output_json["cfg"] = output_temp_2;

  output_json["B110"] = B110;

  output_json["B115200"] = B115200;

  output_json["B1200"] = B1200;

  output_json["B134"] = B134;

  output_json["B150"] = B150;

  output_json["B1800"] = B1800;

  output_json["B19200"] = B19200;

  output_json["B200"] = B200;

  output_json["B230400"] = B230400;

  output_json["B2400"] = B2400;

  output_json["B300"] = B300;

  output_json["B38400"] = B38400;

  output_json["B4800"] = B4800;

  output_json["B50"] = B50;

  output_json["B57600"] = B57600;

  output_json["B600"] = B600;

  output_json["B75"] = B75;

  output_json["B9600"] = B9600;

  output_json["CS5"] = CS5;

  output_json["CS6"] = CS6;

  output_json["CS7"] = CS7;

  output_json["CS8"] = CS8;

  output_json["CSIZE"] = CSIZE;

  output_json["CSTOPB"] = CSTOPB;

  output_json["PARENB"] = PARENB;

  output_json["PARODD"] = PARODD;

  output_json["TCSANOW"] = TCSANOW;

  output_json["returnv"] = returnv;
  std::ofstream out_str(output_file);
  out_str << std::setw(4) << output_json << std::endl;
}
int main(int argc, char** argv) {
  char* inpname = argv[1];
  output_file = argv[2];

  std::ifstream ifs(inpname);
  json input_json = json::parse(ifs);
  int s = input_json["s"];
  int cfg_pointer__c_cflag = input_json["cfg"]["c_cflag"];
  struct termios cfg_pointer = {cfg_pointer__c_cflag};
  struct termios* cfg = &cfg_pointer;
  int speed = input_json["speed"];
  int data = input_json["data"];
  unsigned char parity = input_json["parity"];
  int stopb = input_json["stopb"];
  int B110;
  int B115200;
  int B1200;
  int B134;
  int B150;
  int B1800;
  int B19200;
  int B200;
  int B230400;
  int B2400;
  int B300;
  int B38400;
  int B4800;
  int B50;
  int B57600;
  int B600;
  int B75;
  int B9600;
  int CS5;
  int CS6;
  int CS7;
  int CS8;
  int CSIZE;
  int CSTOPB;
  int PARENB;
  int PARODD;
  int TCSANOW;
  clock_t begin = clock();
  int returnv = decomplite_reference_setserial::setserial(s, cfg, speed, data, parity, stopb);
  clock_t end = clock();
  std::cout << "Time: " << (double)(end - begin) / CLOCKS_PER_SEC << std::endl;
  std::cout << "AccTime: " << (double)AcceleratorTotalNanos / CLOCKS_PER_SEC << std::endl;
  write_output(s, cfg, speed, data, parity, stopb, returnv);
}