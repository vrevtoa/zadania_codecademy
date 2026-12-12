// https://www.codewars.com/kata/5583090cbe83f4fd8c000051

std::vector<int> digitize(unsigned long n) 
{
  std::vector<int> x;
  do x.push_back(n % 10); while (n/=10);
  return x;
}
