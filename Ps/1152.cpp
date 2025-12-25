#include <iostream>
#include <string>

using namespace std;

int main() {
  cin.tie(0);
  ios::sync_with_stdio(false);

  string str;
  getline(cin, str);

  if (str.length() == 1 && str[0] == ' ') {
    cout << 0 << "\n";
    return 0;
  }

  int cnt = 1;
  for (int i = 1; i < str.length() - 1; i++) {
    if (str[i] == ' ') {
      cnt++;
    }
  }

  cout << cnt << "\n";

  return 0;
}
