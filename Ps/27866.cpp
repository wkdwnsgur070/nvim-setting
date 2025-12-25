#include <iostream>
#include <string>

using namespace std;

int main() {
  cin.tie(0);
  ios::sync_with_stdio(false);

  int i;
  string str;
  cin >> str >> i;

  cout << str[i - 1] << "\n";

  return 0;
}
