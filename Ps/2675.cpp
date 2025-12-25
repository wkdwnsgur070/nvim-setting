#include <iostream>
#include <string>

using namespace std;

int main() {
  cin.tie(0);
  ios::sync_with_stdio(false);

  int T;
  cin >> T;

  for (int i = 0; i < T; i++) {
    int R;
    string str;
    cin >> R >> str;
    for (int j = 0; j < str.length(); j++) {
      for (int k = 0; k < R; k++) {
        cout << str[j];
      }
    }
    cout << "\n";
  }

  return 0;
}
