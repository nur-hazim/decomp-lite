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

namespace decomplite_reference_extract {
#include "extract.c"
}
using namespace decomplite_reference_extract;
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

void write_output(char* instring, int inlength, int fieldno, int valueno, int subvalueno, int* outstart, int* outlength) {
  json output_json;

  output_json["instring"] = instring;
  std::vector<json> output_temp_3;
  for (unsigned int i4 = 0; i4 < 32; i4++) {
    int output_temp_5 = outstart[i4];

    output_temp_3.push_back(output_temp_5);
  }
  output_json["outstart"] = output_temp_3;
  std::vector<json> output_temp_6;
  for (unsigned int i7 = 0; i7 < 32; i7++) {
    int output_temp_8 = outlength[i7];

    output_temp_6.push_back(output_temp_8);
  }
  output_json["outlength"] = output_temp_6;
  std::ofstream out_str(output_file);
  out_str << std::setw(4) << output_json << std::endl;
}
int main(int argc, char** argv) {
  char* inpname = argv[1];
  output_file = argv[2];

  std::ifstream ifs(inpname);
  json input_json = json::parse(ifs);
  char* instring = strdup(input_json["instring"].get<std::string>().c_str());
  int inlength = input_json["inlength"];
  int fieldno = input_json["fieldno"];
  int valueno = input_json["valueno"];
  int subvalueno = input_json["subvalueno"];
  std::vector<int> input_temp_1_vec;
  for (auto& elem : input_json["outstart"]) {
    int input_temp_1_inner = elem;
    input_temp_1_vec.push_back(input_temp_1_inner);
  }
  int* outstart = &input_temp_1_vec[0];
  std::vector<int> input_temp_2_vec;
  for (auto& elem : input_json["outlength"]) {
    int input_temp_2_inner = elem;
    input_temp_2_vec.push_back(input_temp_2_inner);
  }
  int* outlength = &input_temp_2_vec[0];
  clock_t begin = clock();
  decomplite_reference_extract::extract(instring, inlength, fieldno, valueno, subvalueno, outstart, outlength);
  clock_t end = clock();
  std::cout << "Time: " << (double)(end - begin) / CLOCKS_PER_SEC << std::endl;
  std::cout << "AccTime: " << (double)AcceleratorTotalNanos / CLOCKS_PER_SEC << std::endl;
  write_output(instring, inlength, fieldno, valueno, subvalueno, outstart, outlength);
}