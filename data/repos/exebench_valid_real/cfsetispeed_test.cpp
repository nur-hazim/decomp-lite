// ExeBench supplied wrapper and I/O; target C body remains unchanged.
#include <stdint.h>
#include <stddef.h>
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <termios.h>
#include <sys/ioctl.h>
#include <vector>
#include <selected_500_runtime/nlohmann/json.hpp>
#include <fstream>
#include <iomanip>
#include <selected_500_runtime/clib/synthesizer.c>
#include <time.h>
#include <math.h>
#include <iostream>

namespace decomplite_reference_cfsetispeed {
#include "cfsetispeed.c"
}
using namespace decomplite_reference_cfsetispeed;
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

void write_output(struct termios* termios_p, int speed, int returnv) {
  json output_json;
  struct termios output_temp_1 = *termios_p;
  json output_temp_2;

  output_temp_2["c_ispeed"] = output_temp_1.c_ispeed;
  output_json["termios_p"] = output_temp_2;

  output_json["returnv"] = returnv;
  std::ofstream out_str(output_file);
  out_str << std::setw(4) << output_json << std::endl;
}
int main(int argc, char** argv) {
  char* inpname = argv[1];
  output_file = argv[2];

  std::ifstream ifs(inpname);
  json input_json = json::parse(ifs);
  int termios_p_pointer__c_ispeed = input_json["termios_p"]["c_ispeed"];
  struct termios termios_p_pointer = {termios_p_pointer__c_ispeed};
  struct termios* termios_p = &termios_p_pointer;
  int speed = input_json["speed"];
  clock_t begin = clock();
  int returnv = decomplite_reference_cfsetispeed::cfsetispeed(termios_p, speed);
  clock_t end = clock();
  std::cout << "Time: " << (double)(end - begin) / CLOCKS_PER_SEC << std::endl;
  std::cout << "AccTime: " << (double)AcceleratorTotalNanos / CLOCKS_PER_SEC << std::endl;
  write_output(termios_p, speed, returnv);
}