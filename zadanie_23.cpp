// https://www.codewars.com/kata/58356a94f8358058f30004b5/train/cpp

#include <string>

std::string flyBy(std::string lamp, std::string drone){
  for (int index = 0; index < drone.length(); index++) {
    lamp[index] = 'o';
  }
  return lamp;
}
