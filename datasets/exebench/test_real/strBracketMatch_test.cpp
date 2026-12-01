// ExeBench supplied wrapper and I/O; target C body remains unchanged.
#include <stdint.h>
#include <stddef.h>
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <math.h>
#include <time.h>
#include <ctype.h>
#include <vector>
#include <selected_500_runtime/nlohmann/json.hpp>
#include <fstream>
#include <iomanip>
#include <selected_500_runtime/clib/synthesizer.c>
#include <iostream>

namespace decomplite_reference_strBracketMatch {
#include "strBracketMatch.c"
}
using namespace decomplite_reference_strBracketMatch;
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

void write_output(char* in, int* CommaPositions, int* Nargs, int* ClosingBracketPos, int MaxCommaPoses) {
  json output_json;

  output_json["in"] = in;
  std::vector<json> output_temp_4;
  for (unsigned int i5 = 0; i5 < 32; i5++) {
    int output_temp_6 = CommaPositions[i5];

    output_temp_4.push_back(output_temp_6);
  }
  output_json["CommaPositions"] = output_temp_4;
  std::vector<json> output_temp_7;
  for (unsigned int i8 = 0; i8 < 32; i8++) {
    int output_temp_9 = Nargs[i8];

    output_temp_7.push_back(output_temp_9);
  }
  output_json["Nargs"] = output_temp_7;
  std::vector<json> output_temp_10;
  for (unsigned int i11 = 0; i11 < 32; i11++) {
    int output_temp_12 = ClosingBracketPos[i11];

    output_temp_10.push_back(output_temp_12);
  }
  output_json["ClosingBracketPos"] = output_temp_10;
  std::ofstream out_str(output_file);
  out_str << std::setw(4) << output_json << std::endl;
}
int main(int argc, char** argv) {
  char* inpname = argv[1];
  output_file = argv[2];

  std::ifstream ifs(inpname);
  json input_json = json::parse(ifs);
  char* in = strdup(input_json["in"].get<std::string>().c_str());
  std::vector<int> input_temp_1_vec;
  for (auto& elem : input_json["CommaPositions"]) {
    int input_temp_1_inner = elem;
    input_temp_1_vec.push_back(input_temp_1_inner);
  }
  int* CommaPositions = &input_temp_1_vec[0];
  std::vector<int> input_temp_2_vec;
  for (auto& elem : input_json["Nargs"]) {
    int input_temp_2_inner = elem;
    input_temp_2_vec.push_back(input_temp_2_inner);
  }
  int* Nargs = &input_temp_2_vec[0];
  std::vector<int> input_temp_3_vec;
  for (auto& elem : input_json["ClosingBracketPos"]) {
    int input_temp_3_inner = elem;
    input_temp_3_vec.push_back(input_temp_3_inner);
  }
  int* ClosingBracketPos = &input_temp_3_vec[0];
  int MaxCommaPoses = input_json["MaxCommaPoses"];
  clock_t begin = clock();
  decomplite_reference_strBracketMatch::strBracketMatch(in, CommaPositions, Nargs, ClosingBracketPos, MaxCommaPoses);
  clock_t end = clock();
  std::cout << "Time: " << (double)(end - begin) / CLOCKS_PER_SEC << std::endl;
  std::cout << "AccTime: " << (double)AcceleratorTotalNanos / CLOCKS_PER_SEC << std::endl;
  write_output(in, CommaPositions, Nargs, ClosingBracketPos, MaxCommaPoses);
}