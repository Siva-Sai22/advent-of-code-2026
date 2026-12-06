#include <algorithm>
#include <fstream>
#include <iostream>
#include <numeric>
#include <vector>
using namespace std;

int32_t main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  std::ifstream file("input_p1.txt");

  if (!file.is_open()) {
    std::cerr << "Could not open input_p1.txt\n";
    return 1;
  }

  vector<int> numbers;
  int num;
  while (file >> num) {
    numbers.push_back(num);
  }

  file.close();

  int n = numbers.size();
  vector<int> freq(1000, 0);
  for (int i = 0; i < n; i++) {
    freq[numbers[i]]++;
  }

  vector<int> ord(1000);
  iota(ord.begin(), ord.end(), 0);

  sort(ord.begin(), ord.end(),
       [&](int &a, int &b) -> bool { return freq[a] > freq[b]; });

  cout << ord[0] * ord[1] * ord[2] << '\n';

  for (int i = 999; i >= 0; i--) {
    if (freq[ord[i]] > 0) {
      cout << ord[i] * ord[i - 1] * ord[i - 2] << '\n';
      break;
    }
  }

  return 0;
}