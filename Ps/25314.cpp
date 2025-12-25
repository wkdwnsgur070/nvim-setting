#include <iostream>

using namespace std;

int main() {
  int N;

  cin >> N;

  for (int i = N; i > 0; i -= 4) {
    cout << "long ";
  }
  cout << "int" << endl;

  return 0;
}
