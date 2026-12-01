#include <algorithm>
#include <fstream>
#include <iostream>
#include <unordered_map>
#include <vector>

using namespace std;

int main(int argc, char* argv[]) {
    ifstream in(argc > 1 ? argv[1] : "input.txt");
    if (!in) { cerr << "Cannot open input\n"; return 1; }

    unordered_map<long long, long long> counts;
    long long id;
    while (in >> id) ++counts[id];

    vector<pair<long long, long long>> v(counts.begin(), counts.end());
    sort(v.begin(), v.end(), [](auto& a, auto& b) { return a.second > b.second; });

    long long product = 1;
    for (int i = 0; i < 3; ++i) product *= v[i].first;
    cout << product << "\n";
}
