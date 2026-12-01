#include <algorithm>
#include <fstream>
#include <iostream>
#include <unordered_map>
#include <vector>

int main(int argc, char* argv[]) {
    std::ifstream in(argc > 1 ? argv[1] : "input.txt");
    if (!in) { std::cerr << "Cannot open input\n"; return 1; }

    std::unordered_map<long long, long long> counts;
    long long id;
    while (in >> id) ++counts[id];

    std::vector<std::pair<long long, long long>> v(counts.begin(), counts.end());
    std::sort(v.begin(), v.end(), [](auto& a, auto& b) { return a.second > b.second; });

    long long part1 = 1, part2 = 1;
    for (int i = 0; i < 3; ++i) {
        part1 *= v[i].first;                 // most common
        part2 *= v[v.size() - 1 - i].first;  // least common
    }
    std::cout << "Part 1: " << part1 << "\n";
    std::cout << "Part 2: " << part2 << "\n";
}
