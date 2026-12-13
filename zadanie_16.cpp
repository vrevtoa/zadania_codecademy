// https://www.codewars.com/kata/59a96d71dbe3b06c0200009c

#include <string>

std::string generate_shape(unsigned n)
{
std::string value = "";
for(int i=0; i<n; i++){
  
    for(int j=0; j<n; j++){
      value += "+";
    }
  
  if(i != n-1){
    value = value + "\n";    
  }
  
  }
  return value;
}
