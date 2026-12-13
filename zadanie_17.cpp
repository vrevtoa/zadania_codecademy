// https://www.codewars.com/kata/5356ad2cbb858025d800111d

#include <vector>
#include <string>
using namespace std;
vector<string> capMe(const vector<string>& strings) {
  vector<string> str = strings;
  for(int i = 0; i < str.size() ;i++){
    for(int z = 0; z < str[i].size() ;z++)
      str[i][z] = tolower(str[i][z]);
    str[i].front() = toupper(str[i].front());
  }
  return str;
}
