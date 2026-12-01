// ExeBench supplied wrapper and I/O; target C body remains unchanged.
#include <stdint.h>
#include <stddef.h>
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <errno.h>
#include <unistd.h>
#include <time.h>
#include <vector>
#include <selected_500_runtime/nlohmann/json.hpp>
#include <fstream>
#include <iomanip>
#include <selected_500_runtime/clib/synthesizer.c>
#include <math.h>
#include <iostream>

namespace decomplite_reference_wdc_UtilsDeleteCharFromString {
#include "wdc_UtilsDeleteCharFromString.c"
}
using namespace decomplite_reference_wdc_UtilsDeleteCharFromString;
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

void write_output(char* buffer, int buffSize, char charToRemove) {
  json output_json;

  output_json["buffer"] = buffer;
  std::ofstream out_str(output_file);
  out_str << std::setw(4) << output_json << std::endl;
}
int main(int argc, char** argv) {
  char* inpname = argv[1];
  output_file = argv[2];

  std::ifstream ifs(inpname);
  json input_json = json::parse(ifs);
  char* buffer = strdup(input_json["buffer"].get<std::string>().c_str());
  int buffSize = input_json["buffSize"];
  char charToRemove = input_json["charToRemove"].get<char>();
  clock_t begin = clock();
  decomplite_reference_wdc_UtilsDeleteCharFromString::wdc_UtilsDeleteCharFromString(buffer, buffSize, charToRemove);
  clock_t end = clock();
  std::cout << "Time: " << (double)(end - begin) / CLOCKS_PER_SEC << std::endl;
  std::cout << "AccTime: " << (double)AcceleratorTotalNanos / CLOCKS_PER_SEC << std::endl;
  write_output(buffer, buffSize, charToRemove);
}