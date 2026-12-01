// ExeBench supplied wrapper and I/O; target C body remains unchanged.
#include <stdint.h>
#include <stddef.h>
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <math.h>
#include <vector>
#include <selected_500_runtime/nlohmann/json.hpp>
#include <fstream>
#include <iomanip>
#include <selected_500_runtime/clib/synthesizer.c>
#include <time.h>
#include <iostream>

namespace decomplite_reference_chk_args {
#include "chk_args.c"
}
using namespace decomplite_reference_chk_args;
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

void write_output(unsigned char dest_ptr, int dest_width, int dest_height, int dest_pitch, int dest_x, int dest_y, int dest_dx, int dest_dy, unsigned char src_ptr, int src_width, int src_height, int src_pitch, int src_x, int src_y, int src_dx, int src_dy, int* p_scale_x, int* p_scale_y, int returnv) {
  json output_json;

  output_json["dest_ptr"] = dest_ptr;

  output_json["src_ptr"] = src_ptr;
  std::vector<json> output_temp_3;
  for (unsigned int i4 = 0; i4 < 32; i4++) {
    int output_temp_5 = p_scale_x[i4];

    output_temp_3.push_back(output_temp_5);
  }
  output_json["p_scale_x"] = output_temp_3;
  std::vector<json> output_temp_6;
  for (unsigned int i7 = 0; i7 < 32; i7++) {
    int output_temp_8 = p_scale_y[i7];

    output_temp_6.push_back(output_temp_8);
  }
  output_json["p_scale_y"] = output_temp_6;

  output_json["returnv"] = returnv;
  std::ofstream out_str(output_file);
  out_str << std::setw(4) << output_json << std::endl;
}
int main(int argc, char** argv) {
  char* inpname = argv[1];
  output_file = argv[2];

  std::ifstream ifs(inpname);
  json input_json = json::parse(ifs);
  unsigned char dest_ptr = input_json["dest_ptr"];
  int dest_width = input_json["dest_width"];
  int dest_height = input_json["dest_height"];
  int dest_pitch = input_json["dest_pitch"];
  int dest_x = input_json["dest_x"];
  int dest_y = input_json["dest_y"];
  int dest_dx = input_json["dest_dx"];
  int dest_dy = input_json["dest_dy"];
  unsigned char src_ptr = input_json["src_ptr"];
  int src_width = input_json["src_width"];
  int src_height = input_json["src_height"];
  int src_pitch = input_json["src_pitch"];
  int src_x = input_json["src_x"];
  int src_y = input_json["src_y"];
  int src_dx = input_json["src_dx"];
  int src_dy = input_json["src_dy"];
  std::vector<int> input_temp_1_vec;
  for (auto& elem : input_json["p_scale_x"]) {
    int input_temp_1_inner = elem;
    input_temp_1_vec.push_back(input_temp_1_inner);
  }
  int* p_scale_x = &input_temp_1_vec[0];
  std::vector<int> input_temp_2_vec;
  for (auto& elem : input_json["p_scale_y"]) {
    int input_temp_2_inner = elem;
    input_temp_2_vec.push_back(input_temp_2_inner);
  }
  int* p_scale_y = &input_temp_2_vec[0];
  clock_t begin = clock();
  int returnv = decomplite_reference_chk_args::chk_args(dest_ptr, dest_width, dest_height, dest_pitch, dest_x, dest_y, dest_dx, dest_dy, src_ptr, src_width, src_height, src_pitch, src_x, src_y, src_dx, src_dy, p_scale_x, p_scale_y);
  clock_t end = clock();
  std::cout << "Time: " << (double)(end - begin) / CLOCKS_PER_SEC << std::endl;
  std::cout << "AccTime: " << (double)AcceleratorTotalNanos / CLOCKS_PER_SEC << std::endl;
  write_output(dest_ptr, dest_width, dest_height, dest_pitch, dest_x, dest_y, dest_dx, dest_dy, src_ptr, src_width, src_height, src_pitch, src_x, src_y, src_dx, src_dy, p_scale_x, p_scale_y, returnv);
}