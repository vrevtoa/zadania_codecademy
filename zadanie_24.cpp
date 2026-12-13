// http://codewars.com/kata/51f2b4448cadf20ed0000386

std::string replaceAll(std::string str) {
  std::string ret;
  
  for(char i:str)
    if(i=='#') break;
    else ret+=i;
  
  return ret;
}
