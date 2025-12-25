#include <iostream>
#include <string.h>
#include <string>
using namespace std;

int main() {
  string str;
  getline(cin, str);

  str += "?\?!";

  cout << str << '\n';

  return 0;
}
