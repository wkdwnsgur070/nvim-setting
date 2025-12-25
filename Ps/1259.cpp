#include <iostream>

using namespace std;

int main() {
  cin.tie(0);
  ios::sync_with_stdio(false);

  string str;

  while (true) {
    cin >> str;

    if (str == "0") {
      return 0;
    }

    string reverse = "";
    for (int i = str.length() - 1; i >= 0; i--) {
      reverse += str[i];
    }

    if (reverse == str) {
      cout << "yes" << "\n";
    } else {
      cout << "no" << "\n";
    }
  }

  return 0;
}
