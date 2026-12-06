#include <fstream>
#include <ios>
#include <iostream>
#include <map>
#include <string>

using namespace std;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  ifstream file("input_p2.txt");
  if (!file.is_open()) {
    std::cerr << "Could not open input_p2.txt\n";
    return 1;
  }

  string comm;
  getline(file, comm);

  file.close();

  map<char, int> mp;
  mp['r'] = 0;
  mp['o'] = 1;
  mp['y'] = 2;
  mp['g'] = 3;
  mp['b'] = 4;
  mp['v'] = 5;

  char cur = 'r';
  int ans = 0;
  for (int i = 0; i < comm.length(); i++) {
    if (cur == comm[i]) {
      ans += 6;
    } else {
      ans += (mp[comm[i]] - mp[cur] + 6) % 6;
    }
    cur = comm[i];
  }

  cout << ans << '\n';

  return 0;
}