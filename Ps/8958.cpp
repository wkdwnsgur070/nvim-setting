#include <iostream>
#include <string>

using namespace std;

int main() {
  cin.tie(0);
  ios::sync_with_stdio(false);

  int T;
  cin >> T;

  for (int t = 0; t < T; t++) {
    string str;
    cin >> str;

    int sum = 0;
    int cnt = 0;
    for (int i = 0; i < str.length(); i++) {
      if (str[i] == 'O') {
        cnt++;
        sum += cnt;
      } else {
        cnt = 0;
      }
    }

    cout << sum << "\n";
  }

  return 0;
}
