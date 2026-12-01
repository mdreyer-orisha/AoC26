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

    long long product = 1;
    for (int i = 0; i < 3; ++i) product *= v[i].first;
    std::cout << product << "\n";
}
