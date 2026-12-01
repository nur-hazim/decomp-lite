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

namespace decomplite_reference_diff_stat_reg1_reg2 {
#include "diff_stat_reg1_reg2.c"
}
using namespace decomplite_reference_diff_stat_reg1_reg2;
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

void write_output(float mx, float bx, float my, float by, float scale12, int* split, float* fl, int xmax, int ymax, float returnv) {
  json output_json;
  std::vector<json> output_temp_3;
  for (unsigned int i4 = 0; i4 < 32; i4++) {
    int output_temp_5 = split[i4];

    output_temp_3.push_back(output_temp_5);
  }
  output_json["split"] = output_temp_3;
  std::vector<json> output_temp_6;
  for (unsigned int i7 = 0; i7 < 32; i7++) {
    float output_temp_8 = fl[i7];

    output_temp_6.push_back(output_temp_8);
  }
  output_json["fl"] = output_temp_6;

  output_json["returnv"] = returnv;
  std::ofstream out_str(output_file);
  out_str << std::setw(4) << output_json << std::endl;
}
int main(int argc, char** argv) {
  char* inpname = argv[1];
  output_file = argv[2];

  std::ifstream ifs(inpname);
  json input_json = json::parse(ifs);
  float mx = input_json["mx"];
  float bx = input_json["bx"];
  float my = input_json["my"];
  float by = input_json["by"];
  float scale12 = input_json["scale12"];
  std::vector<int> input_temp_1_vec;
  for (auto& elem : input_json["split"]) {
    int input_temp_1_inner = elem;
    input_temp_1_vec.push_back(input_temp_1_inner);
  }
  int* split = &input_temp_1_vec[0];
  std::vector<float> input_temp_2_vec;
  for (auto& elem : input_json["fl"]) {
    float input_temp_2_inner = elem;
    input_temp_2_vec.push_back(input_temp_2_inner);
  }
  float* fl = &input_temp_2_vec[0];
  int xmax = input_json["xmax"];
  int ymax = input_json["ymax"];
  clock_t begin = clock();
  float returnv = decomplite_reference_diff_stat_reg1_reg2::diff_stat_reg1_reg2(mx, bx, my, by, scale12, split, fl, xmax, ymax);
  clock_t end = clock();
  std::cout << "Time: " << (double)(end - begin) / CLOCKS_PER_SEC << std::endl;
  std::cout << "AccTime: " << (double)AcceleratorTotalNanos / CLOCKS_PER_SEC << std::endl;
  write_output(mx, bx, my, by, scale12, split, fl, xmax, ymax, returnv);
}