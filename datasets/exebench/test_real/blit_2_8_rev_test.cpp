// ExeBench supplied wrapper and I/O; target C body remains unchanged.
#include <stdint.h>
#include <stddef.h>
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <vector>
#include <selected_500_runtime/nlohmann/json.hpp>
#include <fstream>
#include <iomanip>
#include <selected_500_runtime/clib/synthesizer.c>
#include <time.h>
#include <math.h>
#include <iostream>

namespace decomplite_reference_blit_2_8_rev {
#include "blit_2_8_rev.c"
}
using namespace decomplite_reference_blit_2_8_rev;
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

void write_output(unsigned char pattern0, unsigned char pattern1, unsigned char count, unsigned char skip, unsigned char colors, unsigned char vbp) {
  json output_json;

  output_json["colors"] = colors;

  output_json["vbp"] = vbp;
  std::ofstream out_str(output_file);
  out_str << std::setw(4) << output_json << std::endl;
}
int main(int argc, char** argv) {
  char* inpname = argv[1];
  output_file = argv[2];

  std::ifstream ifs(inpname);
  json input_json = json::parse(ifs);
  unsigned char pattern0 = input_json["pattern0"];
  unsigned char pattern1 = input_json["pattern1"];
  unsigned char count = input_json["count"];
  unsigned char skip = input_json["skip"];
  unsigned char colors = input_json["colors"];
  unsigned char vbp = input_json["vbp"];
  clock_t begin = clock();
  decomplite_reference_blit_2_8_rev::blit_2_8_rev(pattern0, pattern1, count, skip, colors, vbp);
  clock_t end = clock();
  std::cout << "Time: " << (double)(end - begin) / CLOCKS_PER_SEC << std::endl;
  std::cout << "AccTime: " << (double)AcceleratorTotalNanos / CLOCKS_PER_SEC << std::endl;
  write_output(pattern0, pattern1, count, skip, colors, vbp);
}