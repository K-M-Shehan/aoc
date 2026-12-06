#include <iostream>
#include <fstream>
#include <unordered_map>
#include <string>
#include <vector>
#include <algorithm>

std::ifstream file("../input");


int main(void) {
  std::unordered_map<std::string, int> counters;        // to count the number of occurances for each number

  if (file.is_open()) {
    std::string line;
    while (std::getline(file, line)) {
      // where we read the whole thing
      if(counters.contains(line)) {
        counters[line]++;
      }
      else {
        counters[line] = 1;
      }
    }
    file.close();
  }
  else {
    std::cerr << "Unable to open file!" << std::endl;
  }

  std::vector<std::pair<std::string, int>> entries(counters.begin(), counters.end());

  std::sort(entries.begin(), entries.end(),
    [](const auto& a, const auto& b) {
      if (a.second != b.second)
        return a.second < b.second;
      return a.first < b.first;
    });

  int final_product = std::stoi(entries[0].first) * std::stoi(entries[1].first) * std::stoi(entries[2].first);

  std::cout << final_product << std::endl;

  return 0;
}
