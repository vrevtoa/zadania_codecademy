// https://www.codewars.com/kata/56a921fa8c5167d8e7000053

#include <string>

bool password(const std::string &pwd){
  if(pwd.size() < 8) return false;
  bool d = false, lower = false, upper = false;
  for(char const &i : pwd){
    if(std::isdigit(i))
      d = true;
    if(std::isupper(i))
      upper = true;
    if(std::islower(i))
      lower = true;
  }
  return d && lower && upper;
}
