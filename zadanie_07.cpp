// https://www.codewars.com/kata/576b93db1129fcf2200001e6

#include<vector>
using namespace std;

int sum(vector<int> numbers)
{
    if (numbers.size() <= 1)
      return 0;
      
    int max = numbers[0], min = max, sum = 0;
    for (auto n : numbers) {
      if (n > max) max = n;
      if (n < min) min = n;
      sum += n;
    }
    
    return sum - (min + max);
}
