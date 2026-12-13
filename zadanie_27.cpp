// https://www.codewars.com/kata/63f3c61dd27f3c07cc7978de/train/cpp

std::string compare(unsigned short a, unsigned short b){
  int c, d, e, f;
  c = a / 10;  // 34 >> 3
  d = a % 10;  // 34 >> 4
  e = b / 10;  // 34 >> 3
  f = b % 10;  // 34 >> 4
  if (c == e && d == f)
  {
    return "100%";
  }
  else if (c == f && d == e)
    {
    return "100%";
  }
  else if ((c == e || d == f) || (c == f || d == e))
    {
    return "50%";
  }
  else if ((c != e && d != f) && (c != f && d != e))
    {
    return "0%";
  }
}
