//  https://www.codewars.com/kata/5a523566b3bfa84c2e00010b

#include <vector>

int minSum (std::vector<int> passed) {
  int sum = 0;
  int l = 0;
  int r = passed.size() - 1;
  std::sort(passed.begin(), passed.end());
  while (l < r)
    sum += passed[l++] * passed[r--];
  return sum;
}
