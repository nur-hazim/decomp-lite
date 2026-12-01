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

namespace decomplite_reference_get_hex {
#include "get_hex.c"
}
using namespace decomplite_reference_get_hex;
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

void write_output(char* buf, int start_position, unsigned int* address, unsigned int* length, int returnv) {
  json output_json;

  output_json["buf"] = buf;
  std::vector<json> output_temp_3;
  for (unsigned int i4 = 0; i4 < 32; i4++) {
    unsigned int output_temp_5 = address[i4];

    output_temp_3.push_back(output_temp_5);
  }
  output_json["address"] = output_temp_3;
  std::vector<json> output_temp_6;
  for (unsigned int i7 = 0; i7 < 32; i7++) {
    unsigned int output_temp_8 = length[i7];

    output_temp_6.push_back(output_temp_8);
  }
  output_json["length"] = output_temp_6;

  output_json["returnv"] = returnv;
  std::ofstream out_str(output_file);
  out_str << std::setw(4) << output_json << std::endl;
}
int main(int argc, char** argv) {
  char* inpname = argv[1];
  output_file = argv[2];

  std::ifstream ifs(inpname);
  json input_json = json::parse(ifs);
  char* buf = strdup(input_json["buf"].get<std::string>().c_str());
  int start_position = input_json["start_position"];
  std::vector<unsigned int> input_temp_1_vec;
  for (auto& elem : input_json["address"]) {
    unsigned int input_temp_1_inner = elem;
    input_temp_1_vec.push_back(input_temp_1_inner);
  }
  unsigned int* address = &input_temp_1_vec[0];
  std::vector<unsigned int> input_temp_2_vec;
  for (auto& elem : input_json["length"]) {
    unsigned int input_temp_2_inner = elem;
    input_temp_2_vec.push_back(input_temp_2_inner);
  }
  unsigned int* length = &input_temp_2_vec[0];
  clock_t begin = clock();
  int returnv = decomplite_reference_get_hex::get_hex(buf, start_position, address, length);
  clock_t end = clock();
  std::cout << "Time: " << (double)(end - begin) / CLOCKS_PER_SEC << std::endl;
  std::cout << "AccTime: " << (double)AcceleratorTotalNanos / CLOCKS_PER_SEC << std::endl;
  write_output(buf, start_position, address, length, returnv);
}