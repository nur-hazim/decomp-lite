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

namespace decomplite_reference_fourOperation {
#include "fourOperation.c"
}
using namespace decomplite_reference_fourOperation;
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

void write_output(double a, double b, double* add, double* sub, double* multi, double* div) {
  json output_json;
  std::vector<json> output_temp_5;
  for (unsigned int i6 = 0; i6 < 32; i6++) {
    double output_temp_7 = add[i6];

    output_temp_5.push_back(output_temp_7);
  }
  output_json["add"] = output_temp_5;
  std::vector<json> output_temp_8;
  for (unsigned int i9 = 0; i9 < 32; i9++) {
    double output_temp_10 = sub[i9];

    output_temp_8.push_back(output_temp_10);
  }
  output_json["sub"] = output_temp_8;
  std::vector<json> output_temp_11;
  for (unsigned int i12 = 0; i12 < 32; i12++) {
    double output_temp_13 = multi[i12];

    output_temp_11.push_back(output_temp_13);
  }
  output_json["multi"] = output_temp_11;
  std::vector<json> output_temp_14;
  for (unsigned int i15 = 0; i15 < 32; i15++) {
    double output_temp_16 = div[i15];

    output_temp_14.push_back(output_temp_16);
  }
  output_json["div"] = output_temp_14;
  std::ofstream out_str(output_file);
  out_str << std::setw(4) << output_json << std::endl;
}
int main(int argc, char** argv) {
  char* inpname = argv[1];
  output_file = argv[2];

  std::ifstream ifs(inpname);
  json input_json = json::parse(ifs);
  double a = input_json["a"];
  double b = input_json["b"];
  std::vector<double> input_temp_1_vec;
  for (auto& elem : input_json["add"]) {
    double input_temp_1_inner = elem;
    input_temp_1_vec.push_back(input_temp_1_inner);
  }
  double* add = &input_temp_1_vec[0];
  std::vector<double> input_temp_2_vec;
  for (auto& elem : input_json["sub"]) {
    double input_temp_2_inner = elem;
    input_temp_2_vec.push_back(input_temp_2_inner);
  }
  double* sub = &input_temp_2_vec[0];
  std::vector<double> input_temp_3_vec;
  for (auto& elem : input_json["multi"]) {
    double input_temp_3_inner = elem;
    input_temp_3_vec.push_back(input_temp_3_inner);
  }
  double* multi = &input_temp_3_vec[0];
  std::vector<double> input_temp_4_vec;
  for (auto& elem : input_json["div"]) {
    double input_temp_4_inner = elem;
    input_temp_4_vec.push_back(input_temp_4_inner);
  }
  double* div = &input_temp_4_vec[0];
  clock_t begin = clock();
  decomplite_reference_fourOperation::fourOperation(a, b, add, sub, multi, div);
  clock_t end = clock();
  std::cout << "Time: " << (double)(end - begin) / CLOCKS_PER_SEC << std::endl;
  std::cout << "AccTime: " << (double)AcceleratorTotalNanos / CLOCKS_PER_SEC << std::endl;
  write_output(a, b, add, sub, multi, div);
}